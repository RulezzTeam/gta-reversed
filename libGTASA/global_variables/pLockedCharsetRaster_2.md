# Global `pLockedCharsetRaster`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdc7ee8` |
| **Type** | `uint8 *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** CustomRoadsignMgr.cpp:139

**Plate Comment:** pLockedCharsetRaster

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: pLockedCharsetRaster
// Address:  0xdc7ee8
// Type:     uint8 *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  CustomRoadsignMgr.cpp:139


uint8 * pLockedCharsetRaster;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7c9104` | CCustomRoadsignMgr::Initialise | CCustomRoadsignMgr | WRITE | No |
| `0x7c91dc` | CCustomRoadsignMgr::CreateRoadsignTexture | CCustomRoadsignMgr | READ | No |
| `0x7c9130` | CCustomRoadsignMgr::Shutdown | CCustomRoadsignMgr | READ | No |
| `0x7c913c` | CCustomRoadsignMgr::Shutdown | CCustomRoadsignMgr | WRITE | No |
