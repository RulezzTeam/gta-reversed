# Global `PTR_ms_fNearClipZ_0094a370`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a370` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f4 7e dc 00 00 00 00 00`

**Decoded Value:** `00dc7ef4`

### C-like Declaration

```c
// Global Variable: PTR_ms_fNearClipZ_0094a370
// Address:  0x94a370
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f4 7e dc 00 00 00 00 00
// Decoded value:   00dc7ef4

pointer PTR_ms_fNearClipZ_0094a370 = 00dc7ef4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 15 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7ebfc8` | CSprite::RenderOneXLUSprite_Rotate_2Colours | CSprite | READ | No |
| `0x7eb2a8` | CSprite::RenderBufferedOneXLUSprite_Rotate_Dimension | CSprite | READ | No |
| `0x7eb6c0` | CSprite::RenderOneXLUSprite_Rotate_Dimension | CSprite | READ | No |
| `0x7eb944` | CSprite::RenderBufferedOneXLUSprite_Rotate_2Colours | CSprite | READ | No |
| `0x7ea9ec` | CSprite::RenderBufferedOneXLUSprite_Rotate_Aspect | CSprite | READ | No |
| `0x5bbba8` | CCamera::Process | CCamera | READ | No |
| `0x7ead10` | CSprite::RenderOneXLUSprite_Triangle | CSprite | READ | No |
| `0x7eafa4` | CSprite::RenderOneXLUSprite_Rotate_Aspect | CSprite | READ | No |
| `0x7ea34c` | CSprite::RenderBufferedOneXLUSprite | CSprite | READ | No |
| `0x7ea708` | CSprite::RenderOneXLUSprite | CSprite | READ | No |
| `0x7e9e18` | CSprite::CalcScreenCoors | CSprite | READ | No |
| `0x7e9db4` | GetZVal | — | READ | No |
| `0x4c04d8` | CCamera::IsSphereVisible | CCamera | READ | No |
| `0x7e58c0` | C3dMarkers::Render | C3dMarkers | READ | No |
| `0x4dd3c4` | CPathFind::GeneratePedCreationCoors | CPathFind | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdc7ef4` | — | — | — | DATA | No |
