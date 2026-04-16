# Global `PTR_~CEventLeaderEnteredCarAsDriver_0092bec0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x92bec0` |
| **Type** | `undefined *` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `54 47 52 00 00 00 00 00`

**Decoded Value:** `00524754`

### C-like Declaration

```c
// Global Variable: PTR_~CEventLeaderEnteredCarAsDriver_0092bec0
// Address:  0x92bec0
// Type:     undefined *
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 54 47 52 00 00 00 00 00
// Decoded value:   00524754

undefined * PTR_~CEventLeaderEnteredCarAsDriver_0092bec0 = 00524754;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5235d8` | — | — | DATA | No |
| `0x523724` | — | — | DATA | No |
| `0x5236e0` | — | — | DATA | No |
| `0x71138c` | CTaskSimpleCarSetPedInAsDriver::ProcessPed | CTaskSimpleCarSetPedInAsDriver | DATA | No |
| `0x6fe068` | CTaskComplexEnterCar::CreateFirstSubTask | CTaskComplexEnterCar | DATA | No |
| `0x524838` | CEventLeaderEnteredCarAsDriver::CloneEditable | CEventLeaderEnteredCarAsDriver | DATA | No |
| `0x524774` | CEventLeaderEnteredCarAsDriver::~CEventLeaderEnteredCarAsDriver | CEventLeaderEnteredCarAsDriver | DATA | No |
| `0x5247bc` | CEventLeaderEnteredCarAsDriver::~CEventLeaderEnteredCarAsDriver | CEventLeaderEnteredCarAsDriver | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x524754` | CEventLeaderEnteredCarAsDriver::~CEventLeaderEnteredCarAsDriver | — | — | DATA | No |
