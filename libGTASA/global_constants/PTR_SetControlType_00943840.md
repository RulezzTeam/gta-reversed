# Global `PTR_SetControlType_00943840`

| Property | Value |
| -------- | ----- |
| **Address** | `0x943840` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `2c 14 76 00 00 00 00 00`

**Decoded Value:** `0076142c`

### C-like Declaration

```c
// Global Variable: PTR_SetControlType_00943840
// Address:  0x943840
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 2c 14 76 00 00 00 00 00
// Decoded value:   0076142c

pointer PTR_SetControlType_00943840 = 0076142c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x324f24` | CTaskSimpleDuck::SetControlType | CTaskSimpleDuck | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x76142c` | CTaskSimpleDuck::SetControlType | — | — | DATA | No |
