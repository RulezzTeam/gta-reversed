# Global `PTR_ms_fSlowDownDistance_0094dea8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94dea8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `34 0a 86 00 00 00 00 00`

**Decoded Value:** `00860a34`

### C-like Declaration

```c
// Global Variable: PTR_ms_fSlowDownDistance_0094dea8
// Address:  0x94dea8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 34 0a 86 00 00 00 00 00
// Decoded value:   00860a34

pointer PTR_ms_fSlowDownDistance_0094dea8 = 00860a34;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x552fe4` | CEventHandler::ComputePedCollisionWithPlayerResponse | CEventHandler | READ | No |
| `0x552190` | CEventHandler::ComputePedCollisionWithPedResponse | CEventHandler | READ | No |
| `0x5522f4` | CEventHandler::ComputePedCollisionWithPedResponse | CEventHandler | READ | No |
| `0x520984` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | READ | No |
| `0x70d420` | CTaskComplexGoToCarDoorAndStandStill::CreateFirstSubTask | CTaskComplexGoToCarDoorAndStandStill | READ | No |
| `0x70d0fc` | CTaskComplexGoToCarDoorAndStandStill::CreateSubTask | CTaskComplexGoToCarDoorAndStandStill | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x860a34` | — | — | — | DATA | No |
