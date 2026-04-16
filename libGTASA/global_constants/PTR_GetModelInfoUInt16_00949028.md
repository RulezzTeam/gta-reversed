# Global `PTR_GetModelInfoUInt16_00949028`

| Property | Value |
| -------- | ----- |
| **Address** | `0x949028` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e0 c7 55 00 00 00 00 00`

**Decoded Value:** `0055c7e0`

### C-like Declaration

```c
// Global Variable: PTR_GetModelInfoUInt16_00949028
// Address:  0x949028
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e0 c7 55 00 00 00 00 00
// Decoded value:   0055c7e0

pointer PTR_GetModelInfoUInt16_00949028 = 0055c7e0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32fef4` | CModelInfo::GetModelInfoUInt16 | CModelInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x55c7e0` | CModelInfo::GetModelInfoUInt16 | — | — | DATA | No |
