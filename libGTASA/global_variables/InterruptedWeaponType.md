# Global `InterruptedWeaponType`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa812ac` |
| **Type** | `eWeaponType` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** darkel.h:44

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: InterruptedWeaponType
// Address:  0xa812ac
// Type:     eWeaponType
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  darkel.h:44


eWeaponType InterruptedWeaponType;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950aa8` | — | — | DATA | No |
| `0x4c9a1c` | CDarkel::StartFrenzy | CDarkel | WRITE | No |
| `0x4c9a3c` | CDarkel::StartFrenzy | CDarkel | READ | No |
| `0x4c87f0` | CDarkel::DealWithWeaponChangeAtEndOfFrenzy | CDarkel | READ | No |
| `0x4c8938` | CDarkel::DealWithWeaponChangeAtEndOfFrenzy | CDarkel | READ | No |
