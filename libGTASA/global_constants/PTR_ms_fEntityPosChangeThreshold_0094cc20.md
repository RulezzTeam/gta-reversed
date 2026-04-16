# Global `PTR_ms_fEntityPosChangeThreshold_0094cc20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94cc20` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d8 06 86 00 00 00 00 00`

**Decoded Value:** `008606d8`

### C-like Declaration

```c
// Global Variable: PTR_ms_fEntityPosChangeThreshold_0094cc20
// Address:  0x94cc20
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d8 06 86 00 00 00 00 00
// Decoded value:   008606d8

pointer PTR_ms_fEntityPosChangeThreshold_0094cc20 = 008606d8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x559a44` | CEventHandler::ComputeSeenPanickedPedResponse | CEventHandler | READ | No |
| `0x55a048` | CEventHandler::ComputePersonalityResponseToDamage | CEventHandler | READ | No |
| `0x558b1c` | CEventHandler::ComputeVehicleOnFireResponse | CEventHandler | READ | No |
| `0x557890` | CEventHandler::ComputePedThreatResponse | CEventHandler | READ | No |
| `0x520fe0` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | READ | No |
| `0x557008` | CEventHandler::ComputeGunAimedAtResponse | CEventHandler | READ | No |
| `0x55562c` | CEventHandler::ComputeVehiclePotentialCollisionResponse | CEventHandler | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x8606d8` | — | — | — | DATA | No |
