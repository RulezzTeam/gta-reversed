# Global `PTR_GetMipSize_00942560`

| Property | Value |
| -------- | ----- |
| **Address** | `0x942560` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a8 34 38 00 00 00 00 00`

**Decoded Value:** `003834a8`

### C-like Declaration

```c
// Global Variable: PTR_GetMipSize_00942560
// Address:  0x942560
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a8 34 38 00 00 00 00 00
// Decoded value:   003834a8

pointer PTR_GetMipSize_00942560 = 003834a8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x322964` | TextureListing::GetMipSize | TextureListing | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x3834a8` | TextureListing::GetMipSize | — | — | DATA | No |
