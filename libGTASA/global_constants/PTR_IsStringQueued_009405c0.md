# Global `PTR_IsStringQueued_009405c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9405c0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c4 6a 47 00 00 00 00 00`

**Decoded Value:** `00476ac4`

### C-like Declaration

```c
// Global Variable: PTR_IsStringQueued_009405c0
// Address:  0x9405c0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c4 6a 47 00 00 00 00 00
// Decoded value:   00476ac4

pointer PTR_IsStringQueued_009405c0 = 00476ac4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31ea24` | CWidgetHelpText::IsStringQueued | CWidgetHelpText | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x476ac4` | CWidgetHelpText::IsStringQueued | — | — | DATA | No |
