# Global `g_currSubGroupId`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd28978` |
| **Type** | `uint16` |
| **Section** | `.bss` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** FurnitureManager.cpp:36

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: g_currSubGroupId
// Address:  0xd28978
// Type:     uint16
// Base type: word
// Size:     2 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  FurnitureManager.cpp:36


word g_currSubGroupId;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951b60` | — | — | DATA | No |
| `0x62aa34` | FurnitureGroup_c::AddSubGroup | FurnitureGroup_c | READ | No |
| `0x62aa5c` | FurnitureGroup_c::AddSubGroup | FurnitureGroup_c | WRITE | No |
| `0x661f0c` | FurnitureManager_c::Init | FurnitureManager_c | WRITE | No |
