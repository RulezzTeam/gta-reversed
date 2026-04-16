# Global `PTR_GetSimplestTask_009431c8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9431c8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `08 e3 74 00 00 00 00 00`

**Decoded Value:** `0074e308`

### C-like Declaration

```c
// Global Variable: PTR_GetSimplestTask_009431c8
// Address:  0x9431c8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 08 e3 74 00 00 00 00 00
// Decoded value:   0074e308

pointer PTR_GetSimplestTask_009431c8 = 0074e308;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x324234` | CTaskManager::GetSimplestTask | CTaskManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x74e308` | CTaskManager::GetSimplestTask | — | — | DATA | No |
