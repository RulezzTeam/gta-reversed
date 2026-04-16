# Global `PTR_bProperKillFrenzy_00951208`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951208` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `42 1f a8 00 00 00 00 00`

**Decoded Value:** `00a81f42`

### C-like Declaration

```c
// Global Variable: PTR_bProperKillFrenzy_00951208
// Address:  0x951208
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 42 1f a8 00 00 00 00 00
// Decoded value:   00a81f42

pointer PTR_bProperKillFrenzy_00951208 = 00a81f42;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4c9940` | CDarkel::StartFrenzy | CDarkel | READ | No |
| `0x4c8714` | CDarkel::Update | CDarkel | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa81f42` | — | — | — | DATA | No |
