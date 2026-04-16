# Global `PTR_~CTaskAllocatorKillThreatsBasic_0093bb08`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93bb08` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `f4 ac 76 00 00 00 00 00`

**Decoded Value:** `0076acf4`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskAllocatorKillThreatsBasic_0093bb08
// Address:  0x93bb08
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): f4 ac 76 00 00 00 00 00
// Decoded value:   0076acf4

pointer PTR_~CTaskAllocatorKillThreatsBasic_0093bb08 = 0076acf4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6b0960` | CGroupEventHandler::ComputeKillThreatsBasicResponse | CGroupEventHandler | DATA | No |
| `0x6b029c` | CGroupEventHandler::ComputeResponseGunAimedAt | CGroupEventHandler | DATA | No |
| `0x6b035c` | CGroupEventHandler::ComputeResponseShotFired | CGroupEventHandler | DATA | No |
| `0x6b0460` | CGroupEventHandler::ComputeResponseDraggedOutCar | CGroupEventHandler | DATA | No |
| `0x6b0564` | CGroupEventHandler::ComputeResponseVehicleDamage | CGroupEventHandler | DATA | No |
| `0x6afc20` | CGroupEventHandler::ComputeResponsePedThreat | CGroupEventHandler | DATA | No |
| `0x6afe7c` | CGroupEventHandler::ComputeResponseSeenCop | CGroupEventHandler | DATA | No |
| `0x6affb0` | CGroupEventHandler::ComputeResponseDamage | CGroupEventHandler | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x76acf4` | CTaskAllocatorKillThreatsBasic::~CTaskAllocatorKillThreatsBasic | — | — | DATA | No |
