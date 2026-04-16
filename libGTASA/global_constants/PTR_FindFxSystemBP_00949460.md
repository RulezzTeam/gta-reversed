# Global `PTR_FindFxSystemBP_00949460`

| Property | Value |
| -------- | ----- |
| **Address** | `0x949460` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `90 e4 53 00 00 00 00 00`

**Decoded Value:** `0053e490`

### C-like Declaration

```c
// Global Variable: PTR_FindFxSystemBP_00949460
// Address:  0x949460
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 90 e4 53 00 00 00 00 00
// Decoded value:   0053e490

pointer PTR_FindFxSystemBP_00949460 = 0053e490;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x330764` | FxManager_c::FindFxSystemBP | FxManager_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x53e490` | FxManager_c::FindFxSystemBP | — | — | DATA | No |
