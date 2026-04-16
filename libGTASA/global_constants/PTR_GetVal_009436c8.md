# Global `PTR_GetVal_009436c8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9436c8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `0c d4 53 00 00 00 00 00`

**Decoded Value:** `0053d40c`

### C-like Declaration

```c
// Global Variable: PTR_GetVal_009436c8
// Address:  0x9436c8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 0c d4 53 00 00 00 00 00
// Decoded value:   0053d40c

pointer PTR_GetVal_009436c8 = 0053d40c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x324c34` | FxInterpInfo32_c::GetVal | FxInterpInfo32_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x53d40c` | FxInterpInfo32_c::GetVal | — | — | DATA | No |
