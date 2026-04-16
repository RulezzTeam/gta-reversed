# Global `PTR_ms_fMaxSpeed_PlayerCanDragPedOut_0094eb08`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94eb08` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f4 04 86 00 00 00 00 00`

**Decoded Value:** `008604f4`

### C-like Declaration

```c
// Global Variable: PTR_ms_fMaxSpeed_PlayerCanDragPedOut_0094eb08
// Address:  0x94eb08
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f4 04 86 00 00 00 00 00
// Decoded value:   008604f4

pointer PTR_ms_fMaxSpeed_PlayerCanDragPedOut_0094eb08 = 008604f4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6fff60` | CTaskComplexEnterCar::CreateNextSubTask_AfterSimpleCarAlign | CTaskComplexEnterCar | READ | No |
| `0x6febdc` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x8604f4` | — | — | — | DATA | No |
