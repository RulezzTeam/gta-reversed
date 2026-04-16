# Global `WeaponType`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa81284` |
| **Type** | `eWeaponType` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** darkel.h:34

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: WeaponType
// Address:  0xa81284
// Type:     eWeaponType
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  darkel.h:34


eWeaponType WeaponType;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951440` | — | — | DATA | No |
| `0x4c98f4` | CDarkel::StartFrenzy | CDarkel | WRITE | No |
| `0x4c9114` | CDarkel::RegisterKillByPlayer | CDarkel | READ | No |
| `0x4c87e4` | CDarkel::DealWithWeaponChangeAtEndOfFrenzy | CDarkel | READ | No |
