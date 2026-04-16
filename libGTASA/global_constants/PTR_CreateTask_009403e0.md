# Global `PTR_CreateTask_009403e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9403e0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `10 4c 68 00 00 00 00 00`

**Decoded Value:** `00684c10`

### C-like Declaration

```c
// Global Variable: PTR_CreateTask_009403e0
// Address:  0x9403e0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 10 4c 68 00 00 00 00 00
// Decoded value:   00684c10

pointer PTR_CreateTask_009403e0 = 00684c10;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31e664` | CTaskComplexDie::CreateTask | CTaskComplexDie | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x684c10` | CTaskComplexDie::CreateTask | — | — | DATA | No |
