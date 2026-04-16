# Global `CollectPickupBuffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa974dc` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** pickups.cpp:437

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: CollectPickupBuffer
// Address:  0xa974dc
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  pickups.cpp:437


sdword CollectPickupBuffer;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950810` | — | — | DATA | No |
| `0x4e5eac` | CPickup::Update | CPickup | READ | No |
| `0x4e63f0` | CPickup::Update | CPickup | READ | No |
| `0x4e447c` | CPickups::Update | CPickups | WRITE | No |
| `0x4e44a4` | CPickups::Update | CPickups | WRITE | No |
| `0x4e445c` | CPickups::Update | CPickups | READ | No |
