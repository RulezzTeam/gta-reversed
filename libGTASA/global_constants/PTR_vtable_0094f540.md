# Global `PTR_vtable_0094f540`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f540` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b0 be 92 00 00 00 00 00`

**Decoded Value:** `0092beb0`

### C-like Declaration

```c
// Global Variable: PTR_vtable_0094f540
// Address:  0x94f540
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b0 be 92 00 00 00 00 00
// Decoded value:   0092beb0

pointer PTR_vtable_0094f540 = 0092beb0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5235c4` | — | — | READ | No |
| `0x711380` | CTaskSimpleCarSetPedInAsDriver::ProcessPed | CTaskSimpleCarSetPedInAsDriver | READ | No |
| `0x6fe05c` | CTaskComplexEnterCar::CreateFirstSubTask | CTaskComplexEnterCar | READ | No |
| `0x52482c` | CEventLeaderEnteredCarAsDriver::CloneEditable | CEventLeaderEnteredCarAsDriver | READ | No |
| `0x524764` | CEventLeaderEnteredCarAsDriver::~CEventLeaderEnteredCarAsDriver | CEventLeaderEnteredCarAsDriver | READ | No |
| `0x5247ac` | CEventLeaderEnteredCarAsDriver::~CEventLeaderEnteredCarAsDriver | CEventLeaderEnteredCarAsDriver | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x92beb0` | — | — | — | DATA | No |
