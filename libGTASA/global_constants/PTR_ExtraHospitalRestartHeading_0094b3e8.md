# Global `PTR_ExtraHospitalRestartHeading_0094b3e8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b3e8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b8 a5 a9 00 00 00 00 00`

**Decoded Value:** `00a9a5b8`

### C-like Declaration

```c
// Global Variable: PTR_ExtraHospitalRestartHeading_0094b3e8
// Address:  0x94b3e8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b8 a5 a9 00 00 00 00 00
// Decoded value:   00a9a5b8

pointer PTR_ExtraHospitalRestartHeading_0094b3e8 = 00a9a5b8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x67faa8` | CRestart::Load | CRestart | READ | No |
| `0x67f864` | CRestart::Save | CRestart | READ | No |
| `0x505960` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | READ | No |
| `0x4ecf84` | CRestart::FindClosestHospitalRestartPoint | CRestart | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa9a5b8` | — | — | — | DATA | No |
