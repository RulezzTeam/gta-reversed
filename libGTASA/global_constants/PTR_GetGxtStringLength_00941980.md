# Global `PTR_GetGxtStringLength_00941980`

| Property | Value |
| -------- | ----- |
| **Address** | `0x941980` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d8 b0 76 00 00 00 00 00`

**Decoded Value:** `0076b0d8`

### C-like Declaration

```c
// Global Variable: PTR_GetGxtStringLength_00941980
// Address:  0x941980
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d8 b0 76 00 00 00 00 00
// Decoded value:   0076b0d8

pointer PTR_GetGxtStringLength_00941980 = 0076b0d8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3211a4` | CMessages::GetGxtStringLength | CMessages | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x76b0d8` | CMessages::GetGxtStringLength | — | — | DATA | No |
