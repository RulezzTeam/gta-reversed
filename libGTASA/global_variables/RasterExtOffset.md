# Global `RasterExtOffset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x990108` |
| **Type** | `RwInt32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** baintogl.cpp:72

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: RasterExtOffset
// Address:  0x990108
// Type:     RwInt32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  baintogl.cpp:72


sdword RasterExtOffset;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 27 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e330` | — | — | DATA | No |
| `0x48be54` | CCustomBuildingDNPipeline::CustomPipeRenderCB | CCustomBuildingDNPipeline | READ | No |
| `0x48bf80` | SetEnvMapTexture | — | READ | No |
| `0x342f60` | _rwDeviceRegisterPlugin | — | WRITE | No |
| `0x342038` | OpenGLRasterRenderFunc | — | READ | No |
| `0x3418a0` | HandleTextureEnhancements | — | READ | No |
| `0x340618` | _rwOpenGLSetRenderStateNoExtras | — | READ | No |
| `0x34096c` | _rwOpenGLSetRenderState | — | READ | No |
| `0x340778` | _rwOpenGLSetRenderState | — | READ | No |
| `0x33fd50` | _rwOpenGLRasterCreate | — | READ | No |
| `0x33fed8` | _rwOpenGLRasterDestroy | — | READ | No |
| `0x33f094` | _rwOpenGLCameraClear | — | READ | No |
| `0x3572a8` | openglMatFXEnvMapRenderMP | — | READ | No |
| `0x33f418` | _rwOpenGLRasterLock | — | READ | No |
| `0x3477a8` | _rwOpenGLNativeTextureReadXBOX | — | READ | No |
| `0x33f73c` | _rwOpenGLRasterUnlock | — | READ | No |
| `0x33f804` | _rwOpenGLRasterUnlock | — | READ | No |
| `0x346ab4` | _rwOpenGLNativeTextureReadD3D9 | — | READ | No |
| `0x33ee24` | _rwOpenGLCameraBeginUpdate | — | READ | No |
| `0x3860c4` | TextureDatabaseRuntime::DeleteTextures | TextureDatabaseRuntime | READ | No |
| `0x346784` | ReadTextureDataRaster | — | READ | No |
| `0x385aa0` | TextureDatabaseRuntime::LoadFullTexture | TextureDatabaseRuntime | READ | No |
| `0x38524c` | TextureListingContainer::CreateRaster | TextureListingContainer | READ | No |
| `0x385454` | TextureDatabaseEntry::LoadInstance | TextureDatabaseEntry | READ | No |
| `0x3855f8` | TextureDatabaseEntry::Delete | TextureDatabaseEntry | READ | No |
| `0x48c674` | SetReflMap | — | READ | No |
