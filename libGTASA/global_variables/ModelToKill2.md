# Global `ModelToKill2`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa8128c` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** darkel.h:36

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ModelToKill2
// Address:  0xa8128c
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  darkel.h:36


sdword ModelToKill2;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94bb40` | — | — | DATA | No |
| `0x4c9900` | CDarkel::StartFrenzy | CDarkel | WRITE | No |
| `0x4c9284` | CDarkel::RegisterKillByPlayer | CDarkel | READ | No |
| `0x4c9494` | CDarkel::ThisPedShouldBeKilledForFrenzy | CDarkel | READ | No |
| `0x4c9624` | CDarkel::RegisterCarBlownUpByPlayer | CDarkel | READ | No |
| `0x4c97c4` | CDarkel::ThisVehicleShouldBeKilledForFrenzy | CDarkel | READ | No |
