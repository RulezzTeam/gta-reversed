# Global `PTR_ResetWastedText_0093e650`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93e650` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `70 c6 61 00 00 00 00 00`

**Decoded Value:** `0061c670`

### C-like Declaration

```c
// Global Variable: PTR_ResetWastedText_0093e650
// Address:  0x93e650
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 70 c6 61 00 00 00 00 00
// Decoded value:   0061c670

pointer PTR_ResetWastedText_0093e650 = 0061c670;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31ab44` | CHud::ResetWastedText | CHud | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x61c670` | CHud::ResetWastedText | — | — | DATA | No |
