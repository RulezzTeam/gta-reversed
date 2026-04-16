# Global `PTR_ms_fFarClipZ_0094d378`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d378` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f8 7e dc 00 00 00 00 00`

**Decoded Value:** `00dc7ef8`

### C-like Declaration

```c
// Global Variable: PTR_ms_fFarClipZ_0094d378
// Address:  0x94d378
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f8 7e dc 00 00 00 00 00
// Decoded value:   00dc7ef8

pointer PTR_ms_fFarClipZ_0094d378 = 00dc7ef8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 18 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7ebfc0` | CSprite::RenderOneXLUSprite_Rotate_2Colours | CSprite | READ | No |
| `0x7eb284` | CSprite::RenderBufferedOneXLUSprite_Rotate_Dimension | CSprite | READ | No |
| `0x7eb6a8` | CSprite::RenderOneXLUSprite_Rotate_Dimension | CSprite | READ | No |
| `0x7eb92c` | CSprite::RenderBufferedOneXLUSprite_Rotate_2Colours | CSprite | READ | No |
| `0x7ea9c8` | CSprite::RenderBufferedOneXLUSprite_Rotate_Aspect | CSprite | READ | No |
| `0x7c2cd4` | CClouds::Render | CClouds | READ | No |
| `0x5bbbb4` | CCamera::Process | CCamera | READ | No |
| `0x7eacf8` | CSprite::RenderOneXLUSprite_Triangle | CSprite | READ | No |
| `0x7eaf8c` | CSprite::RenderOneXLUSprite_Rotate_Aspect | CSprite | READ | No |
| `0x7ea334` | CSprite::RenderBufferedOneXLUSprite | CSprite | READ | No |
| `0x7ea6f0` | CSprite::RenderOneXLUSprite | CSprite | READ | No |
| `0x7e9e1c` | CSprite::CalcScreenCoors | CSprite | READ | No |
| `0x7e9da4` | GetZVal | — | READ | No |
| `0x4c04f0` | CCamera::IsSphereVisible | CCamera | READ | No |
| `0x4c05b8` | CCamera::IsSphereVisible | CCamera | READ | No |
| `0x7c7614` | CCoronas::DoSunAndMoon | CCoronas | READ | No |
| `0x7e58c4` | C3dMarkers::Render | C3dMarkers | READ | No |
| `0x4dd3dc` | CPathFind::GeneratePedCreationCoors | CPathFind | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdc7ef8` | — | — | — | DATA | No |
