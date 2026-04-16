# Global `PTR_CreateTask_009405f8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9405f8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `88 4e 68 00 00 00 00 00`

**Decoded Value:** `00684e88`

### C-like Declaration

```c
// Global Variable: PTR_CreateTask_009405f8
// Address:  0x9405f8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 88 4e 68 00 00 00 00 00
// Decoded value:   00684e88

pointer PTR_CreateTask_009405f8 = 00684e88;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31ea94` | CTaskComplexSitDownThenIdleThenStandUp::CreateTask | CTaskComplexSitDownThenIdleThenStandUp | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x684e88` | CTaskComplexSitDownThenIdleThenStandUp::CreateTask | — | — | DATA | No |
