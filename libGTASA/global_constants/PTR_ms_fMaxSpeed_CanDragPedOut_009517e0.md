# Global `PTR_ms_fMaxSpeed_CanDragPedOut_009517e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9517e0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f0 04 86 00 00 00 00 00`

**Decoded Value:** `008604f0`

### C-like Declaration

```c
// Global Variable: PTR_ms_fMaxSpeed_CanDragPedOut_009517e0
// Address:  0x9517e0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f0 04 86 00 00 00 00 00
// Decoded value:   008604f0

pointer PTR_ms_fMaxSpeed_CanDragPedOut_009517e0 = 008604f0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6fff2c` | CTaskComplexEnterCar::CreateNextSubTask_AfterSimpleCarAlign | CTaskComplexEnterCar | READ | No |
| `0x6feba8` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x8604f0` | — | — | — | DATA | No |
