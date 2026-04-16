# Global `ModelToKill`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa81288` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** darkel.h:35

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ModelToKill
// Address:  0xa81288
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  darkel.h:35


sdword ModelToKill;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c5c8` | — | — | DATA | No |
| `0x4c98fc` | CDarkel::StartFrenzy | CDarkel | WRITE | No |
| `0x4c9264` | CDarkel::RegisterKillByPlayer | CDarkel | READ | No |
| `0x4c9474` | CDarkel::ThisPedShouldBeKilledForFrenzy | CDarkel | READ | No |
| `0x4c9604` | CDarkel::RegisterCarBlownUpByPlayer | CDarkel | READ | No |
| `0x4c9794` | CDarkel::ThisVehicleShouldBeKilledForFrenzy | CDarkel | READ | No |
