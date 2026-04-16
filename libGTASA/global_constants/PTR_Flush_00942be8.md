# Global `PTR_Flush_00942be8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x942be8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `28 ec 74 00 00 00 00 00`

**Decoded Value:** `0074ec28`

### C-like Declaration

```c
// Global Variable: PTR_Flush_00942be8
// Address:  0x942be8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 28 ec 74 00 00 00 00 00
// Decoded value:   0074ec28

pointer PTR_Flush_00942be8 = 0074ec28;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x323674` | CTaskManager::Flush | CTaskManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x74ec28` | CTaskManager::Flush | — | — | DATA | No |
