# Global `gBuildings`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc0fbc` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Entity.cpp:103

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gBuildings
// Address:  0xcc0fbc
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Entity.cpp:103


sdword gBuildings;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d238` | — | — | DATA | No |
| `0x5cb328` | CEntity::CreateRwObject | CEntity | READ | No |
| `0x5cb330` | CEntity::CreateRwObject | CEntity | WRITE | No |
| `0x5cb760` | CEntity::DeleteRwObject | CEntity | READ | No |
| `0x5cb768` | CEntity::DeleteRwObject | CEntity | WRITE | No |
