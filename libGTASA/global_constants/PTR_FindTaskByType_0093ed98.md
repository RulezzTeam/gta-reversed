# Global `PTR_FindTaskByType_0093ed98`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93ed98` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `5c e5 74 00 00 00 00 00`

**Decoded Value:** `0074e55c`

### C-like Declaration

```c
// Global Variable: PTR_FindTaskByType_0093ed98
// Address:  0x93ed98
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 5c e5 74 00 00 00 00 00
// Decoded value:   0074e55c

pointer PTR_FindTaskByType_0093ed98 = 0074e55c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31b9d4` | CTaskManager::FindTaskByType | CTaskManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x74e55c` | CTaskManager::FindTaskByType | — | — | DATA | No |
