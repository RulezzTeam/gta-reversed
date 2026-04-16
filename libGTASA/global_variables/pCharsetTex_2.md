# Global `pCharsetTex`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdc7ee0` |
| **Type** | `RwTexture *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** CustomRoadsignMgr.h:68

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: pCharsetTex
// Address:  0xdc7ee0
// Type:     RwTexture *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  CustomRoadsignMgr.h:68


RwTexture * pCharsetTex;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950520` | — | — | DATA | No |
| `0x7c90d8` | CCustomRoadsignMgr::Initialise | CCustomRoadsignMgr | WRITE | No |
| `0x7c90e0` | CCustomRoadsignMgr::Initialise | CCustomRoadsignMgr | READ | No |
| `0x7c91b8` | CCustomRoadsignMgr::CreateRoadsignTexture | CCustomRoadsignMgr | READ | No |
| `0x7c9124` | CCustomRoadsignMgr::Shutdown | CCustomRoadsignMgr | READ | No |
| `0x7c9144` | CCustomRoadsignMgr::Shutdown | CCustomRoadsignMgr | READ | No |
| `0x7c914c` | CCustomRoadsignMgr::Shutdown | CCustomRoadsignMgr | WRITE | No |
