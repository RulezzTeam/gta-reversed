# Global `PTR_ExtraHospitalRestartCoors_0094b4a8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b4a8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a8 a5 a9 00 00 00 00 00`

**Decoded Value:** `00a9a5a8`

### C-like Declaration

```c
// Global Variable: PTR_ExtraHospitalRestartCoors_0094b4a8
// Address:  0x94b4a8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a8 a5 a9 00 00 00 00 00
// Decoded value:   00a9a5a8

pointer PTR_ExtraHospitalRestartCoors_0094b4a8 = 00a9a5a8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x67fa88` | CRestart::Load | CRestart | READ | No |
| `0x67f804` | CRestart::Save | CRestart | READ | No |
| `0x505948` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | READ | No |
| `0x4ecf50` | CRestart::FindClosestHospitalRestartPoint | CRestart | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa9a5a8` | — | — | — | DATA | No |
