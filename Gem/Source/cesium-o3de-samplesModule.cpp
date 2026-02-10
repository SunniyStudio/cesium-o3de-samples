
#include <AzCore/Memory/SystemAllocator.h>
#include <AzCore/Module/Module.h>

#include "AdjustSkyOrientationComponent.h"
#include "cesium-o3de-samplesSystemComponent.h"

#include <cesium-o3de-samples/cesium-o3de-samplesTypeIds.h>

namespace cesium_o3de_samples
{
    class cesium_o3de_samplesModule
        : public AZ::Module
    {
    public:
        AZ_RTTI(cesium_o3de_samplesModule, cesium_o3de_samplesModuleTypeId, AZ::Module);
        AZ_CLASS_ALLOCATOR(cesium_o3de_samplesModule, AZ::SystemAllocator);

        cesium_o3de_samplesModule()
            : AZ::Module()
        {
            // Push results of [MyComponent]::CreateDescriptor() into m_descriptors here.
            m_descriptors.insert(m_descriptors.end(), {
                cesium_o3de_samplesSystemComponent::CreateDescriptor(),
                cesium_o3de_samples::AdjustSkyOrientationComponent::CreateDescriptor()
            });
        }

        /**
         * Add required SystemComponents to the SystemEntity.
         */
        AZ::ComponentTypeList GetRequiredSystemComponents() const override
        {
            return AZ::ComponentTypeList{
                azrtti_typeid<cesium_o3de_samplesSystemComponent>(),
            };
        }
    };
}// namespace cesium_o3de_samples

#if defined(O3DE_GEM_NAME)
AZ_DECLARE_MODULE_CLASS(AZ_JOIN(Gem_, O3DE_GEM_NAME), cesium_o3de_samples::cesium_o3de_samplesModule)
#else
AZ_DECLARE_MODULE_CLASS(Gem_cesium_o3de_samples, cesium_o3de_samples::cesium_o3de_samplesModule)
#endif
