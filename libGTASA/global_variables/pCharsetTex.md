# Global `pCharsetTex`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdc7e90` |
| **Type** | `RwTexture *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** CustomCarPlateMgr.h:89

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: pCharsetTex
// Address:  0xdc7e90
// Type:     RwTexture *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  CustomCarPlateMgr.h:89


RwTexture * pCharsetTex;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94dc28` | — | — | DATA | No |
| `0x7c88a4` | CCustomCarPlateMgr::Shutdown | CCustomCarPlateMgr | READ | No |
| `0x7c88b4` | CCustomCarPlateMgr::Shutdown | CCustomCarPlateMgr | READ | No |
| `0x7c88c4` | CCustomCarPlateMgr::Shutdown | CCustomCarPlateMgr | WRITE | No |
| `0x7c8b4c` | CCustomCarPlateMgr::CreatePlateTexture | CCustomCarPlateMgr | READ | No |
| `0x7c8690` | CCustomCarPlateMgr::Initialise | CCustomCarPlateMgr | WRITE | No |
| `0x7c86e8` | CCustomCarPlateMgr::Initialise | CCustomCarPlateMgr | READ | No |
