# Global `PTR_CreateTask_00945870`

| Property | Value |
| -------- | ----- |
| **Address** | `0x945870` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `58 4d 68 00 00 00 00 00`

**Decoded Value:** `00684d58`

### C-like Declaration

```c
// Global Variable: PTR_CreateTask_00945870
// Address:  0x945870
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 58 4d 68 00 00 00 00 00
// Decoded value:   00684d58

pointer PTR_CreateTask_00945870 = 00684d58;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x328f84` | CTaskSimpleDead::CreateTask | CTaskSimpleDead | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x684d58` | CTaskSimpleDead::CreateTask | — | — | DATA | No |
