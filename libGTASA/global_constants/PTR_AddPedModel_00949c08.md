# Global `PTR_AddPedModel_00949c08`

| Property | Value |
| -------- | ----- |
| **Address** | `0x949c08` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `18 cc 55 00 00 00 00 00`

**Decoded Value:** `0055cc18`

### C-like Declaration

```c
// Global Variable: PTR_AddPedModel_00949c08
// Address:  0x949c08
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 18 cc 55 00 00 00 00 00
// Decoded value:   0055cc18

pointer PTR_AddPedModel_00949c08 = 0055cc18;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3316b4` | CModelInfo::AddPedModel | CModelInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x55cc18` | CModelInfo::AddPedModel | — | — | DATA | No |
