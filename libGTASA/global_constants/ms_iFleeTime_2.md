# Global `ms_iFleeTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8606d0` |
| **Type** | `int` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TaskFlee.h:101

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `40 42 0f 00`

**Decoded Value:** `0xf4240`

### C-like Declaration

```c
// Global Variable: ms_iFleeTime
// Address:  0x8606d0
// Type:     int
// Size:     4 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  TaskFlee.h:101

// Raw bytes (hex): 40 42 0f 00
// Decoded value:   0xf4240

int ms_iFleeTime = 0xf4240;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x949e40` | — | — | DATA | No |
| `0x559a48` | CEventHandler::ComputeSeenPanickedPedResponse | CEventHandler | READ | No |
| `0x55a050` | CEventHandler::ComputePersonalityResponseToDamage | CEventHandler | READ | No |
| `0x558b24` | CEventHandler::ComputeVehicleOnFireResponse | CEventHandler | READ | No |
| `0x557898` | CEventHandler::ComputePedThreatResponse | CEventHandler | READ | No |
| `0x557010` | CEventHandler::ComputeGunAimedAtResponse | CEventHandler | READ | No |
