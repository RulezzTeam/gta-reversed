# Global `InterruptedWeaponTypeSelected`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa812a8` |
| **Type** | `eWeaponType` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** darkel.h:43

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: InterruptedWeaponTypeSelected
// Address:  0xa812a8
// Type:     eWeaponType
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  darkel.h:43


eWeaponType InterruptedWeaponTypeSelected;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a198` | — | — | DATA | No |
| `0x4c99d4` | CDarkel::StartFrenzy | CDarkel | WRITE | No |
| `0x4c99e0` | CDarkel::StartFrenzy | CDarkel | READ | No |
| `0x4c8910` | CDarkel::DealWithWeaponChangeAtEndOfFrenzy | CDarkel | READ | No |
