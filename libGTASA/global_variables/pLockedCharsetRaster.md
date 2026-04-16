# Global `pLockedCharsetRaster`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdc7ec8` |
| **Type** | `uint8 *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** CustomCarPlateMgr.cpp:118

**Plate Comment:** pLockedCharsetRaster

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: pLockedCharsetRaster
// Address:  0xdc7ec8
// Type:     uint8 *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  CustomCarPlateMgr.cpp:118


uint8 * pLockedCharsetRaster;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7c88bc` | CCustomCarPlateMgr::Shutdown | CCustomCarPlateMgr | WRITE | No |
| `0x7c8b70` | CCustomCarPlateMgr::CreatePlateTexture | CCustomCarPlateMgr | READ | No |
| `0x7c8710` | CCustomCarPlateMgr::Initialise | CCustomCarPlateMgr | WRITE | No |
