# Global `PTR_Save_00940fa8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940fa8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `54 51 6f 00 00 00 00 00`

**Decoded Value:** `006f5154`

### C-like Declaration

```c
// Global Variable: PTR_Save_00940fa8
// Address:  0x940fa8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 54 51 6f 00 00 00 00 00
// Decoded value:   006f5154

pointer PTR_Save_00940fa8 = 006f5154;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31fdf4` | CTaskSequences::Save | CTaskSequences | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6f5154` | CTaskSequences::Save | — | — | DATA | No |
