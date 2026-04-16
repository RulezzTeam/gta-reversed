# Global `PTR_ExtraPoliceStationRestartRadius_00950fe8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950fe8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c8 a5 a9 00 00 00 00 00`

**Decoded Value:** `00a9a5c8`

### C-like Declaration

```c
// Global Variable: PTR_ExtraPoliceStationRestartRadius_00950fe8
// Address:  0x950fe8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c8 a5 a9 00 00 00 00 00
// Decoded value:   00a9a5c8

pointer PTR_ExtraPoliceStationRestartRadius_00950fe8 = 00a9a5c8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x67fac8` | CRestart::Load | CRestart | READ | No |
| `0x67f8c4` | CRestart::Save | CRestart | READ | No |
| `0x4ed15c` | CRestart::FindClosestPoliceRestartPoint | CRestart | READ | No |
| `0x50598c` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | READ | No |
| `0x4ecdc0` | CRestart::Initialise | CRestart | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa9a5c8` | — | — | — | DATA | No |
