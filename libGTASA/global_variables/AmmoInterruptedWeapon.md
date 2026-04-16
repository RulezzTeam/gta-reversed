# Global `AmmoInterruptedWeapon`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa812b0` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** darkel.h:45

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: AmmoInterruptedWeapon
// Address:  0xa812b0
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  darkel.h:45


sdword AmmoInterruptedWeapon;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e340` | — | — | DATA | No |
| `0x4c9a4c` | CDarkel::StartFrenzy | CDarkel | WRITE | No |
| `0x4c8944` | CDarkel::DealWithWeaponChangeAtEndOfFrenzy | CDarkel | READ | No |
