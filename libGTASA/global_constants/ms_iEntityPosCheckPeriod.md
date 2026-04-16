# Global `ms_iEntityPosCheckPeriod`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8606d4` |
| **Type** | `int` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TaskFlee.h:102

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `e8 03 00 00`

**Decoded Value:** `0x3e8`

### C-like Declaration

```c
// Global Variable: ms_iEntityPosCheckPeriod
// Address:  0x8606d4
// Type:     int
// Size:     4 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  TaskFlee.h:102

// Raw bytes (hex): e8 03 00 00
// Decoded value:   0x3e8

int ms_iEntityPosCheckPeriod = 0x3e8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950a50` | — | — | DATA | No |
| `0x559a50` | CEventHandler::ComputeSeenPanickedPedResponse | CEventHandler | READ | No |
| `0x55a054` | CEventHandler::ComputePersonalityResponseToDamage | CEventHandler | READ | No |
| `0x558b28` | CEventHandler::ComputeVehicleOnFireResponse | CEventHandler | READ | No |
| `0x55789c` | CEventHandler::ComputePedThreatResponse | CEventHandler | READ | No |
| `0x520fec` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | READ | No |
| `0x557014` | CEventHandler::ComputeGunAimedAtResponse | CEventHandler | READ | No |
| `0x555638` | CEventHandler::ComputeVehiclePotentialCollisionResponse | CEventHandler | READ | No |
