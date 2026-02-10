
#include <AzCore/Serialization/SerializeContext.h>

#include "cesium-o3de-samplesSystemComponent.h"

#include <cesium-o3de-samples/cesium-o3de-samplesTypeIds.h>

namespace cesium_o3de_samples
{
    AZ_COMPONENT_IMPL(cesium_o3de_samplesSystemComponent, "cesium_o3de_samplesSystemComponent",
        cesium_o3de_samplesSystemComponentTypeId);

    void cesium_o3de_samplesSystemComponent::Reflect(AZ::ReflectContext* context)
    {
        if (auto serializeContext = azrtti_cast<AZ::SerializeContext*>(context))
        {
            serializeContext->Class<cesium_o3de_samplesSystemComponent, AZ::Component>()
                ->Version(0)
                ;
        }
    }

    void cesium_o3de_samplesSystemComponent::GetProvidedServices(AZ::ComponentDescriptor::DependencyArrayType& provided)
    {
        provided.push_back(AZ_CRC_CE("cesium_o3de_samplesService"));
    }

    void cesium_o3de_samplesSystemComponent::GetIncompatibleServices(AZ::ComponentDescriptor::DependencyArrayType& incompatible)
    {
        incompatible.push_back(AZ_CRC_CE("cesium_o3de_samplesService"));
    }

    void cesium_o3de_samplesSystemComponent::GetRequiredServices([[maybe_unused]] AZ::ComponentDescriptor::DependencyArrayType& required)
    {
    }

    void cesium_o3de_samplesSystemComponent::GetDependentServices([[maybe_unused]] AZ::ComponentDescriptor::DependencyArrayType& dependent)
    {
    }

    cesium_o3de_samplesSystemComponent::cesium_o3de_samplesSystemComponent()
    {
        if (cesium_o3de_samplesInterface::Get() == nullptr)
        {
            cesium_o3de_samplesInterface::Register(this);
        }
    }

    cesium_o3de_samplesSystemComponent::~cesium_o3de_samplesSystemComponent()
    {
        if (cesium_o3de_samplesInterface::Get() == this)
        {
            cesium_o3de_samplesInterface::Unregister(this);
        }
    }

    void cesium_o3de_samplesSystemComponent::Init()
    {
    }

    void cesium_o3de_samplesSystemComponent::Activate()
    {
        cesium_o3de_samplesRequestBus::Handler::BusConnect();
    }

    void cesium_o3de_samplesSystemComponent::Deactivate()
    {
        cesium_o3de_samplesRequestBus::Handler::BusDisconnect();
    }
}
