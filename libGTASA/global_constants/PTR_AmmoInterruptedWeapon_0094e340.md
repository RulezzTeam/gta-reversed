# Global `PTR_AmmoInterruptedWeapon_0094e340`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e340` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b0 12 a8 00 00 00 00 00`

**Decoded Value:** `00a812b0`

### C-like Declaration

```c
// Global Variable: PTR_AmmoInterruptedWeapon_0094e340
// Address:  0x94e340
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b0 12 a8 00 00 00 00 00
// Decoded value:   00a812b0

pointer PTR_AmmoInterruptedWeapon_0094e340 = 00a812b0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4c9a48` | CDarkel::StartFrenzy | CDarkel | READ | No |
| `0x4c893c` | CDarkel::DealWithWeaponChangeAtEndOfFrenzy | CDarkel | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa812b0` | — | — | — | DATA | No |
