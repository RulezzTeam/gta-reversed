# Global `PTR_ReadExisting_0093e700`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93e700` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `1c 6c 42 00 00 00 00 00`

**Decoded Value:** `00426c1c`

### C-like Declaration

```c
// Global Variable: PTR_ReadExisting_0093e700
// Address:  0x93e700
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 1c 6c 42 00 00 00 00 00
// Decoded value:   00426c1c

pointer PTR_ReadExisting_0093e700 = 00426c1c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31aca4` | ZIPFile::ReadExisting | ZIPFile | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x426c1c` | ZIPFile::ReadExisting | — | — | DATA | No |
