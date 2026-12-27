#ifndef SYNCOBJECTS_HPP
#define SYNCOBJECTS_HPP

#include <NonCopyable.hpp>
#include <vector>
#include <vulkan/vulkan.h>

namespace vks {
class Device;

class SyncObjects : public NonCopyable {
public:
  SyncObjects(const Device &device, uint32_t numImages,
              uint32_t maxFramesInFlight);
  ~SyncObjects();

  // Match a new swap chain, the device must be idle
  void recreate(uint32_t numImages);

  inline VkSemaphore &imageAvailable(uint32_t index) {
    return m_imageAvailable[index];
  }
  inline VkSemaphore &renderFinished(uint32_t index) {
    return m_renderFinished[index];
  }
  inline VkFence &inFlightFence(uint32_t index) {
    return m_inFlightFences[index];
  }
  inline VkFence &imageInFlight(uint32_t index) {
    return m_imagesInFlight[index];
  }

private:
  const Device &m_device;

  uint32_t m_maxFramesInFlight;

  std::vector<VkSemaphore> m_imageAvailable;
  // One per swap chain image, presentation may still use it after the fence
  std::vector<VkSemaphore> m_renderFinished;
  std::vector<VkFence> m_inFlightFences;
  std::vector<VkFence> m_imagesInFlight;

  void createRenderFinished(uint32_t numImages);
  void destroyRenderFinished();
};

} // namespace vks

#endif // SYNCOBJECTS_HPP
