# Global `g_currFurnitureId`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd2a580` |
| **Type** | `uint16` |
| **Section** | `.bss` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** FurnitureManager.cpp:39

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: g_currFurnitureId
// Address:  0xd2a580
// Type:     uint16
// Base type: word
// Size:     2 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  FurnitureManager.cpp:39


word g_currFurnitureId;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94faf0` | — | — | DATA | No |
| `0x6627ec` | FurnitureSubGroup_c::AddFurniture | FurnitureSubGroup_c | READ | No |
| `0x662810` | FurnitureSubGroup_c::AddFurniture | FurnitureSubGroup_c | WRITE | No |
| `0x661f10` | FurnitureManager_c::Init | FurnitureManager_c | WRITE | No |
