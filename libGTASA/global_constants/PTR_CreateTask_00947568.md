# Global `PTR_CreateTask_00947568`

| Property | Value |
| -------- | ----- |
| **Address** | `0x947568` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `fc b1 68 00 00 00 00 00`

**Decoded Value:** `0068b1fc`

### C-like Declaration

```c
// Global Variable: PTR_CreateTask_00947568
// Address:  0x947568
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): fc b1 68 00 00 00 00 00
// Decoded value:   0068b1fc

pointer PTR_CreateTask_00947568 = 0068b1fc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32c974` | CTaskSimpleTogglePedThreatScanner::CreateTask | CTaskSimpleTogglePedThreatScanner | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x68b1fc` | CTaskSimpleTogglePedThreatScanner::CreateTask | — | — | DATA | No |
