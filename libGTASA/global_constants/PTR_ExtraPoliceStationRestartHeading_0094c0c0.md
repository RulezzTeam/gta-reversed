# Global `PTR_ExtraPoliceStationRestartHeading_0094c0c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c0c0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `cc a5 a9 00 00 00 00 00`

**Decoded Value:** `00a9a5cc`

### C-like Declaration

```c
// Global Variable: PTR_ExtraPoliceStationRestartHeading_0094c0c0
// Address:  0x94c0c0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): cc a5 a9 00 00 00 00 00
// Decoded value:   00a9a5cc

pointer PTR_ExtraPoliceStationRestartHeading_0094c0c0 = 00a9a5cc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x67fad8` | CRestart::Load | CRestart | READ | No |
| `0x67f8f0` | CRestart::Save | CRestart | READ | No |
| `0x4ed1a8` | CRestart::FindClosestPoliceRestartPoint | CRestart | READ | No |
| `0x5059b4` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa9a5cc` | — | — | — | DATA | No |
