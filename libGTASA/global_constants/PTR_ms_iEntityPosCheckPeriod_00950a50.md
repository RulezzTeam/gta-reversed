# Global `PTR_ms_iEntityPosCheckPeriod_00950a50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950a50` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d4 06 86 00 00 00 00 00`

**Decoded Value:** `008606d4`

### C-like Declaration

```c
// Global Variable: PTR_ms_iEntityPosCheckPeriod_00950a50
// Address:  0x950a50
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d4 06 86 00 00 00 00 00
// Decoded value:   008606d4

pointer PTR_ms_iEntityPosCheckPeriod_00950a50 = 008606d4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x559a40` | CEventHandler::ComputeSeenPanickedPedResponse | CEventHandler | READ | No |
| `0x55a044` | CEventHandler::ComputePersonalityResponseToDamage | CEventHandler | READ | No |
| `0x558b18` | CEventHandler::ComputeVehicleOnFireResponse | CEventHandler | READ | No |
| `0x55788c` | CEventHandler::ComputePedThreatResponse | CEventHandler | READ | No |
| `0x520fdc` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | READ | No |
| `0x557004` | CEventHandler::ComputeGunAimedAtResponse | CEventHandler | READ | No |
| `0x555628` | CEventHandler::ComputeVehiclePotentialCollisionResponse | CEventHandler | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x8606d4` | — | — | — | DATA | No |
