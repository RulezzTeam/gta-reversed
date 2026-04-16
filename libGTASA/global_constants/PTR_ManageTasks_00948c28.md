# Global `PTR_ManageTasks_00948c28`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948c28` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `70 e8 74 00 00 00 00 00`

**Decoded Value:** `0074e870`

### C-like Declaration

```c
// Global Variable: PTR_ManageTasks_00948c28
// Address:  0x948c28
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 70 e8 74 00 00 00 00 00
// Decoded value:   0074e870

pointer PTR_ManageTasks_00948c28 = 0074e870;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32f6f4` | CTaskManager::ManageTasks | CTaskManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x74e870` | CTaskManager::ManageTasks | — | — | DATA | No |
