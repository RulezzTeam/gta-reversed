# Global `PTR_PrintStringFromBottom_009406a8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9406a8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `14 de 7c 00 00 00 00 00`

**Decoded Value:** `007cde14`

### C-like Declaration

```c
// Global Variable: PTR_PrintStringFromBottom_009406a8
// Address:  0x9406a8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 14 de 7c 00 00 00 00 00
// Decoded value:   007cde14

pointer PTR_PrintStringFromBottom_009406a8 = 007cde14;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31ebf4` | CFont::PrintStringFromBottom | CFont | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7cde14` | CFont::PrintStringFromBottom | — | — | DATA | No |
