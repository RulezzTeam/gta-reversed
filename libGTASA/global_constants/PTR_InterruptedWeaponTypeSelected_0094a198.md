# Global `PTR_InterruptedWeaponTypeSelected_0094a198`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a198` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a8 12 a8 00 00 00 00 00`

**Decoded Value:** `00a812a8`

### C-like Declaration

```c
// Global Variable: PTR_InterruptedWeaponTypeSelected_0094a198
// Address:  0x94a198
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a8 12 a8 00 00 00 00 00
// Decoded value:   00a812a8

pointer PTR_InterruptedWeaponTypeSelected_0094a198 = 00a812a8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4c99cc` | CDarkel::StartFrenzy | CDarkel | READ | No |
| `0x4c8908` | CDarkel::DealWithWeaponChangeAtEndOfFrenzy | CDarkel | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa812a8` | — | — | — | DATA | No |
