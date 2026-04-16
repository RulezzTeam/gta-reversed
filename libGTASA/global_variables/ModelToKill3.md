# Global `ModelToKill3`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa81290` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** darkel.h:37

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ModelToKill3
// Address:  0xa81290
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  darkel.h:37


sdword ModelToKill3;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951890` | — | — | DATA | No |
| `0x4c9904` | CDarkel::StartFrenzy | CDarkel | WRITE | No |
| `0x4c9298` | CDarkel::RegisterKillByPlayer | CDarkel | READ | No |
| `0x4c94a8` | CDarkel::ThisPedShouldBeKilledForFrenzy | CDarkel | READ | No |
| `0x4c9638` | CDarkel::RegisterCarBlownUpByPlayer | CDarkel | READ | No |
| `0x4c97d8` | CDarkel::ThisVehicleShouldBeKilledForFrenzy | CDarkel | READ | No |
