# Global `ms_fNearClipZ`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdc7ef4` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Draw.h:25

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_fNearClipZ
// Address:  0xdc7ef4
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Draw.h:25


float ms_fNearClipZ;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 18 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a370` | — | — | DATA | No |
| `0x7ec004` | CSprite::RenderOneXLUSprite_Rotate_2Colours | CSprite | READ | No |
| `0x7eb2b8` | CSprite::RenderBufferedOneXLUSprite_Rotate_Dimension | CSprite | READ | No |
| `0x7eb6d0` | CSprite::RenderOneXLUSprite_Rotate_Dimension | CSprite | READ | No |
| `0x7eb954` | CSprite::RenderBufferedOneXLUSprite_Rotate_2Colours | CSprite | READ | No |
| `0x7ea9fc` | CSprite::RenderBufferedOneXLUSprite_Rotate_Aspect | CSprite | READ | No |
| `0x5bbbac` | CCamera::Process | CCamera | WRITE | No |
| `0x7ead20` | CSprite::RenderOneXLUSprite_Triangle | CSprite | READ | No |
| `0x7eafb4` | CSprite::RenderOneXLUSprite_Rotate_Aspect | CSprite | READ | No |
| `0x7ea35c` | CSprite::RenderBufferedOneXLUSprite | CSprite | READ | No |
| `0x7ea718` | CSprite::RenderOneXLUSprite | CSprite | READ | No |
| `0x7e9e28` | CSprite::CalcScreenCoors | CSprite | READ | No |
| `0x7e9db8` | GetZVal | — | READ | No |
| `0x4c04e0` | CCamera::IsSphereVisible | CCamera | READ | No |
| `0x4c05a4` | CCamera::IsSphereVisible | CCamera | READ | No |
| `0x7e592c` | C3dMarkers::Render | C3dMarkers | READ | No |
| `0x4dd3cc` | CPathFind::GeneratePedCreationCoors | CPathFind | READ | No |
