# Global `PTR_SetHelperText_00942c68`

| Property | Value |
| -------- | ----- |
| **Address** | `0x942c68` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `10 b4 61 00 00 00 00 00`

**Decoded Value:** `0061b410`

### C-like Declaration

```c
// Global Variable: PTR_SetHelperText_00942c68
// Address:  0x942c68
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 10 b4 61 00 00 00 00 00
// Decoded value:   0061b410

pointer PTR_SetHelperText_00942c68 = 0061b410;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x323774` | CMenuManager::SetHelperText | CMenuManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x61b410` | CMenuManager::SetHelperText | — | — | DATA | No |
