# Global `PTR_RasterExtOffset_0094e330`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e330` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `08 01 99 00 00 00 00 00`

**Decoded Value:** `00990108`

### C-like Declaration

```c
// Global Variable: PTR_RasterExtOffset_0094e330
// Address:  0x94e330
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 08 01 99 00 00 00 00 00
// Decoded value:   00990108

pointer PTR_RasterExtOffset_0094e330 = 00990108;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 25 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x48be44` | CCustomBuildingDNPipeline::CustomPipeRenderCB | CCustomBuildingDNPipeline | READ | No |
| `0x48bf70` | SetEnvMapTexture | — | READ | No |
| `0x342f54` | _rwDeviceRegisterPlugin | — | READ | No |
| `0x342030` | OpenGLRasterRenderFunc | — | READ | No |
| `0x341894` | HandleTextureEnhancements | — | READ | No |
| `0x340610` | _rwOpenGLSetRenderStateNoExtras | — | READ | No |
| `0x340968` | _rwOpenGLSetRenderState | — | READ | No |
| `0x340770` | _rwOpenGLSetRenderState | — | READ | No |
| `0x33fd48` | _rwOpenGLRasterCreate | — | READ | No |
| `0x33fec8` | _rwOpenGLRasterDestroy | — | READ | No |
| `0x33f090` | _rwOpenGLCameraClear | — | READ | No |
| `0x35729c` | openglMatFXEnvMapRenderMP | — | READ | No |
| `0x33f410` | _rwOpenGLRasterLock | — | READ | No |
| `0x3477a0` | _rwOpenGLNativeTextureReadXBOX | — | READ | No |
| `0x33f72c` | _rwOpenGLRasterUnlock | — | READ | No |
| `0x33f800` | _rwOpenGLRasterUnlock | — | READ | No |
| `0x346aa4` | _rwOpenGLNativeTextureReadD3D9 | — | READ | No |
| `0x33ee20` | _rwOpenGLCameraBeginUpdate | — | READ | No |
| `0x386088` | TextureDatabaseRuntime::DeleteTextures | TextureDatabaseRuntime | READ | No |
| `0x346774` | ReadTextureDataRaster | — | READ | No |
| `0x385a98` | TextureDatabaseRuntime::LoadFullTexture | TextureDatabaseRuntime | READ | No |
| `0x38523c` | TextureListingContainer::CreateRaster | TextureListingContainer | READ | No |
| `0x385450` | TextureDatabaseEntry::LoadInstance | TextureDatabaseEntry | READ | No |
| `0x3855f4` | TextureDatabaseEntry::Delete | TextureDatabaseEntry | READ | No |
| `0x48c66c` | SetReflMap | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x990108` | — | — | — | DATA | No |
