# Global `PlayerOnWeaponPickup`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa974d8` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** pickups.h:197

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: PlayerOnWeaponPickup
// Address:  0xa974d8
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  pickups.h:197


sdword PlayerOnWeaponPickup;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951af8` | — | — | DATA | No |
| `0x4e5d70` | CPickup::Update | CPickup | WRITE | No |
| `0x4e6334` | CPickup::Update | CPickup | WRITE | No |
| `0x4e4474` | CPickups::Update | CPickups | READ | No |
| `0x4e448c` | CPickups::Update | CPickups | WRITE | No |
