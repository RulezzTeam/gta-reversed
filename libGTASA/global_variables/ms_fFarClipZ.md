# Global `ms_fFarClipZ`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdc7ef8` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Draw.h:26

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_fFarClipZ
// Address:  0xdc7ef8
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Draw.h:26


float ms_fFarClipZ;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 22 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d378` | — | — | DATA | No |
| `0x7ebff4` | CSprite::RenderOneXLUSprite_Rotate_2Colours | CSprite | READ | No |
| `0x7eb294` | CSprite::RenderBufferedOneXLUSprite_Rotate_Dimension | CSprite | READ | No |
| `0x7eb6b8` | CSprite::RenderOneXLUSprite_Rotate_Dimension | CSprite | READ | No |
| `0x7eb93c` | CSprite::RenderBufferedOneXLUSprite_Rotate_2Colours | CSprite | READ | No |
| `0x7ea9d8` | CSprite::RenderBufferedOneXLUSprite_Rotate_Aspect | CSprite | READ | No |
| `0x7c2ce4` | CClouds::Render | CClouds | READ | No |
| `0x7c2da4` | CClouds::Render | CClouds | READ | No |
| `0x7c2e44` | CClouds::Render | CClouds | READ | No |
| `0x5bbbb8` | CCamera::Process | CCamera | WRITE | No |
| `0x7ead08` | CSprite::RenderOneXLUSprite_Triangle | CSprite | READ | No |
| `0x7eaf9c` | CSprite::RenderOneXLUSprite_Rotate_Aspect | CSprite | READ | No |
| `0x7ea344` | CSprite::RenderBufferedOneXLUSprite | CSprite | READ | No |
| `0x7ea700` | CSprite::RenderOneXLUSprite | CSprite | READ | No |
| `0x7e9e2c` | CSprite::CalcScreenCoors | CSprite | READ | No |
| `0x7e9dac` | GetZVal | — | READ | No |
| `0x4c04f8` | CCamera::IsSphereVisible | CCamera | READ | No |
| `0x4c05c0` | CCamera::IsSphereVisible | CCamera | READ | No |
| `0x7c7620` | CCoronas::DoSunAndMoon | CCoronas | READ | No |
| `0x7e593c` | C3dMarkers::Render | C3dMarkers | READ | No |
| `0x4dd3e8` | CPathFind::GeneratePedCreationCoors | CPathFind | READ | No |
