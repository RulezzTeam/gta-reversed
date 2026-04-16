# Global `PTR_CreateTask_0093f030`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93f030` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `4c 60 68 00 00 00 00 00`

**Decoded Value:** `0068604c`

### C-like Declaration

```c
// Global Variable: PTR_CreateTask_0093f030
// Address:  0x93f030
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 4c 60 68 00 00 00 00 00
// Decoded value:   0068604c

pointer PTR_CreateTask_0093f030 = 0068604c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31bf04` | CTaskSimpleEvasiveStep::CreateTask | CTaskSimpleEvasiveStep | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x68604c` | CTaskSimpleEvasiveStep::CreateTask | — | — | DATA | No |
