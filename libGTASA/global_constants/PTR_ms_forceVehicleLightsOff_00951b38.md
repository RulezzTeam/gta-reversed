# Global `PTR_ms_forceVehicleLightsOff_00951b38`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951b38` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `38 32 db 00 00 00 00 00`

**Decoded Value:** `00db3238`

### C-like Declaration

```c
// Global Variable: PTR_ms_forceVehicleLightsOff_00951b38
// Address:  0x951b38
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 38 32 db 00 00 00 00 00
// Decoded value:   00db3238

pointer PTR_ms_forceVehicleLightsOff_00951b38 = 00db3238;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x50c2a8` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | READ | No |
| `0x4f0328` | FUN_004f0008 | — | READ | No |
| `0x5d6008` | CGame::ShutDownForRestart | CGame | READ | No |
| `0x7b50c8` | CVehicle::DoVehicleLights | CVehicle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdb3238` | — | — | — | DATA | No |
