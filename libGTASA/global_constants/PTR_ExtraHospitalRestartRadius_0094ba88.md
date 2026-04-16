# Global `PTR_ExtraHospitalRestartRadius_0094ba88`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ba88` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b4 a5 a9 00 00 00 00 00`

**Decoded Value:** `00a9a5b4`

### C-like Declaration

```c
// Global Variable: PTR_ExtraHospitalRestartRadius_0094ba88
// Address:  0x94ba88
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b4 a5 a9 00 00 00 00 00
// Decoded value:   00a9a5b4

pointer PTR_ExtraHospitalRestartRadius_0094ba88 = 00a9a5b4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x67fa98` | CRestart::Load | CRestart | READ | No |
| `0x67f838` | CRestart::Save | CRestart | READ | No |
| `0x505938` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | READ | No |
| `0x4ecdb4` | CRestart::Initialise | CRestart | READ | No |
| `0x4ecf38` | CRestart::FindClosestHospitalRestartPoint | CRestart | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa9a5b4` | — | — | — | DATA | No |
