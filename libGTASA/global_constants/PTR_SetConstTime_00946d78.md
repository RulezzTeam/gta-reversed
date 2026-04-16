# Global `PTR_SetConstTime_00946d78`

| Property | Value |
| -------- | ----- |
| **Address** | `0x946d78` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d8 f6 53 00 00 00 00 00`

**Decoded Value:** `0053f6d8`

### C-like Declaration

```c
// Global Variable: PTR_SetConstTime_00946d78
// Address:  0x946d78
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d8 f6 53 00 00 00 00 00
// Decoded value:   0053f6d8

pointer PTR_SetConstTime_00946d78 = 0053f6d8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32b994` | FxSystem_c::SetConstTime | FxSystem_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x53f6d8` | FxSystem_c::SetConstTime | — | — | DATA | No |
