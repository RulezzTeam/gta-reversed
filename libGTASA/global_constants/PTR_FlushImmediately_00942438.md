# Global `PTR_FlushImmediately_00942438`

| Property | Value |
| -------- | ----- |
| **Address** | `0x942438` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `4c ed 74 00 00 00 00 00`

**Decoded Value:** `0074ed4c`

### C-like Declaration

```c
// Global Variable: PTR_FlushImmediately_00942438
// Address:  0x942438
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 4c ed 74 00 00 00 00 00
// Decoded value:   0074ed4c

pointer PTR_FlushImmediately_00942438 = 0074ed4c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x322714` | CTaskManager::FlushImmediately | CTaskManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x74ed4c` | CTaskManager::FlushImmediately | — | — | DATA | No |
