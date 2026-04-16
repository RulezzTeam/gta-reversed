# Global `PTR_NumberOfHospitalRestarts_0094dbd8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94dbd8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `8c a5 a9 00 00 00 00 00`

**Decoded Value:** `00a9a58c`

### C-like Declaration

```c
// Global Variable: PTR_NumberOfHospitalRestarts_0094dbd8
// Address:  0x94dbd8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 8c a5 a9 00 00 00 00 00
// Decoded value:   00a9a58c

pointer PTR_NumberOfHospitalRestarts_0094dbd8 = 00a9a58c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x67f950` | CRestart::Load | CRestart | READ | No |
| `0x67f5d0` | CRestart::Save | CRestart | READ | No |
| `0x4ecd6c` | CRestart::Initialise | CRestart | READ | No |
| `0x4ecde4` | CRestart::AddHospitalRestartPoint | CRestart | READ | No |
| `0x4ecf9c` | CRestart::FindClosestHospitalRestartPoint | CRestart | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa9a58c` | — | — | — | DATA | No |
