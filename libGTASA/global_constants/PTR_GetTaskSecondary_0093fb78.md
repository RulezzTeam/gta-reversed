# Global `PTR_GetTaskSecondary_0093fb78`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93fb78` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d4 e6 74 00 00 00 00 00`

**Decoded Value:** `0074e6d4`

### C-like Declaration

```c
// Global Variable: PTR_GetTaskSecondary_0093fb78
// Address:  0x93fb78
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d4 e6 74 00 00 00 00 00
// Decoded value:   0074e6d4

pointer PTR_GetTaskSecondary_0093fb78 = 0074e6d4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31d594` | CTaskManager::GetTaskSecondary | CTaskManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x74e6d4` | CTaskManager::GetTaskSecondary | — | — | DATA | No |
