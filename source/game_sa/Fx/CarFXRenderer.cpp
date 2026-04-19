#include "StdInc.h"

#include "CarFXRenderer.h"
#include "ClothesBuilder.h"
#include "CustomCarEnvMapPipeline.h"
#include "TxdStore.h"

void CCarFXRenderer::InjectHooks() {
    RH_ScopedClass(CCarFXRenderer);
    RH_ScopedCategory("Fx");

    RH_ScopedInstall(RegisterPlugins, 0x5D5B00);
    RH_ScopedInstall(Initialise, 0x5D5AC0);
    RH_ScopedInstall(InitialiseDirtTexture, 0x5D5BC0, { .reversed = true });
    RH_ScopedInstall(Shutdown, 0x5D5AD0);
    RH_ScopedInstall(PreRenderUpdate, 0x5D5B10);
    RH_ScopedInstall(IsCCPCPipelineAttached, 0x5D5B80);
    RH_ScopedInstall(CustomCarPipeAtomicSetup, 0x5D5B20);
    RH_ScopedInstall(CustomCarPipeClumpSetup, 0x5D5B40);
    RH_ScopedInstall(SetCustomFXAtomicRenderPipelinesVMICB, 0x5D5B60);
    RH_ScopedInstall(SetFxEnvMapLightMult, 0x5D5BA0);
}

// 0x5D5B00
bool CCarFXRenderer::RegisterPlugins() {
    return CCustomCarEnvMapPipeline::RegisterPlugin() != 0;
}

// 0x5D5AC0
bool CCarFXRenderer::Initialise() {
    return CCustomCarEnvMapPipeline::CreatePipe() != 0;
}

// 0x5D5BC0 (libGTASA: CCarFXRenderer_InitialiseDirtTexture_0x48b27c)
void CCarFXRenderer::InitialiseDirtTexture() {
    const int32 vehTxd = CTxdStore::FindTxdSlot("vehicle");
    CTxdStore::PushCurrentTxd();
    CTxdStore::SetCurrentTxd(vehTxd);

    RwTexture* pSrc = RwTextureRead(const_cast<RwChar*>("vehiclegrunge256"), nullptr);
    if (!pSrc) {
        CTxdStore::PopCurrentTxd();
        return;
    }

    RwTextureSetFilterMode(pSrc, rwFILTERLINEAR);

    RwRaster* srcRaster = RwTextureGetRaster(pSrc);
    const RwInt32 rw = RwRasterGetWidth(srcRaster);
    const RwInt32 rh = RwRasterGetHeight(srcRaster);

    for (int32 dirtIdx = 0; dirtIdx < NUM_DIRT_TEXTURES; dirtIdx++) {
        RwTexture* texture = CClothesBuilder::CopyTexture(pSrc);
        ms_aDirtTextures[dirtIdx] = texture;
        RwTextureSetName(texture, const_cast<RwChar*>("vehiclegrunge256"));

        RwRaster* raster = RwTextureGetRaster(texture);
        RwUInt8* px       = RwRasterLock(raster, 0, rwRASTERLOCKREAD | rwRASTERLOCKWRITE);

        const auto baseTint = static_cast<char>((uint32)((16 - dirtIdx) * 255u) >> 4);

        int32 rowBase = 2;
        for (int32 j = 0; j < rh; j++) {
            int32 col = rowBase;
            for (int32 k = 0; k < rw; k++) {
                auto procChan = [&](int rel) {
                    const uint32 old    = px[col + rel];
                    const uint32 scaled = (uint32)dirtIdx * old;
                    uint32 sum          = scaled + 15u;
                    if ((int32)scaled >= 0) {
                        sum = scaled;
                    }
                    px[col + rel] = static_cast<RwUInt8>(baseTint + static_cast<char>(sum >> 4));
                };
                procChan(-2);
                procChan(-1);
                procChan(0);
                col += 4;
            }
            rowBase += rw * 4;
        }

        RwRasterUnlock(raster);
    }

    CTxdStore::PopCurrentTxd();
}

// 0x5D5AD0
void CCarFXRenderer::Shutdown() {
    for (auto& texture : ms_aDirtTextures) {
        RwTextureDestroy(texture);
    }
    CCustomCarEnvMapPipeline::DestroyPipe();
}

// 0x5D5B10
void CCarFXRenderer::PreRenderUpdate() {
    CCustomCarEnvMapPipeline::PreRenderUpdate();
}

// 0x5D5B80
bool CCarFXRenderer::IsCCPCPipelineAttached(RpAtomic* atomic) {
    return GetPipelineID(atomic) == 0x53F2009A;
}

// 0x5D5B20
void CCarFXRenderer::CustomCarPipeAtomicSetup(RpAtomic* atomic) {
    CCustomCarEnvMapPipeline::CustomPipeAtomicSetup(atomic);
}

// 0x5D5B40
void CCarFXRenderer::CustomCarPipeClumpSetup(RpClump* clump) {
    RpClumpForAllAtomics(clump, SetCustomFXAtomicRenderPipelinesVMICB, nullptr);
}

// 0x5D5B60
RpAtomic* CCarFXRenderer::SetCustomFXAtomicRenderPipelinesVMICB(RpAtomic* atomic, void* data) {
    CCustomCarEnvMapPipeline::CustomPipeAtomicSetup(atomic);
    return atomic;
}

// 0x5D5BA0
void CCarFXRenderer::SetFxEnvMapLightMult(float multiplier) {
    gSpecIntensity = multiplier;
}
