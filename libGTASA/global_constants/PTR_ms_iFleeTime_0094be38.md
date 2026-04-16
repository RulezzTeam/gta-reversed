# Global `PTR_ms_iFleeTime_0094be38`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94be38` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e0 06 86 00 00 00 00 00`

**Decoded Value:** `008606e0`

### C-like Declaration

```c
// Global Variable: PTR_ms_iFleeTime_0094be38
// Address:  0x94be38
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e0 06 86 00 00 00 00 00
// Decoded value:   008606e0

pointer PTR_ms_iFleeTime_0094be38 = 008606e0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x559770` | CEventHandler::ComputePotentialWalkIntoFireResponse | CEventHandler | READ | No |
| `0x70430c` | CTaskComplexLeaveCarAndFlee::CreateNextSubTask | CTaskComplexLeaveCarAndFlee | READ | No |
| `0x704364` | CTaskComplexLeaveCarAndFlee::CreateNextSubTask | CTaskComplexLeaveCarAndFlee | READ | No |
| `0x704460` | CTaskComplexLeaveCarAndFlee::CreateSubTask | CTaskComplexLeaveCarAndFlee | READ | No |
| `0x7044c8` | CTaskComplexLeaveCarAndFlee::CreateSubTask | CTaskComplexLeaveCarAndFlee | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x8606e0` | — | — | — | DATA | No |
