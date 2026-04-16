# Global `PTR_vtable_00950838`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950838` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f8 ba 93 00 00 00 00 00`

**Decoded Value:** `0093baf8`

### C-like Declaration

```c
// Global Variable: PTR_vtable_00950838
// Address:  0x950838
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f8 ba 93 00 00 00 00 00
// Decoded value:   0093baf8

pointer PTR_vtable_00950838 = 0093baf8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6b0958` | CGroupEventHandler::ComputeKillThreatsBasicResponse | CGroupEventHandler | READ | No |
| `0x6b0294` | CGroupEventHandler::ComputeResponseGunAimedAt | CGroupEventHandler | READ | No |
| `0x6b0354` | CGroupEventHandler::ComputeResponseShotFired | CGroupEventHandler | READ | No |
| `0x6b0458` | CGroupEventHandler::ComputeResponseDraggedOutCar | CGroupEventHandler | READ | No |
| `0x6b055c` | CGroupEventHandler::ComputeResponseVehicleDamage | CGroupEventHandler | READ | No |
| `0x6afc18` | CGroupEventHandler::ComputeResponsePedThreat | CGroupEventHandler | READ | No |
| `0x6afe74` | CGroupEventHandler::ComputeResponseSeenCop | CGroupEventHandler | READ | No |
| `0x6affa8` | CGroupEventHandler::ComputeResponseDamage | CGroupEventHandler | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x93baf8` | — | — | — | DATA | No |
