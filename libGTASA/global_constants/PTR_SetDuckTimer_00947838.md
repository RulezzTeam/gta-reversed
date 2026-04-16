# Global `PTR_SetDuckTimer_00947838`

| Property | Value |
| -------- | ----- |
| **Address** | `0x947838` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `88 14 76 00 00 00 00 00`

**Decoded Value:** `00761488`

### C-like Declaration

```c
// Global Variable: PTR_SetDuckTimer_00947838
// Address:  0x947838
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 88 14 76 00 00 00 00 00
// Decoded value:   00761488

pointer PTR_SetDuckTimer_00947838 = 00761488;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32cf14` | CTaskSimpleDuck::SetDuckTimer | CTaskSimpleDuck | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x761488` | CTaskSimpleDuck::SetDuckTimer | — | — | DATA | No |
