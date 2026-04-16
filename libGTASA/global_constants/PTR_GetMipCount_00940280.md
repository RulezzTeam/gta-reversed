# Global `PTR_GetMipCount_00940280`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940280` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `54 34 38 00 00 00 00 00`

**Decoded Value:** `00383454`

### C-like Declaration

```c
// Global Variable: PTR_GetMipCount_00940280
// Address:  0x940280
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 54 34 38 00 00 00 00 00
// Decoded value:   00383454

pointer PTR_GetMipCount_00940280 = 00383454;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31e3a4` | TextureListing::GetMipCount | TextureListing | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x383454` | TextureListing::GetMipCount | — | — | DATA | No |
