# Global `PTR_HospitalRestartPoints_00951010`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951010` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `fc a3 a9 00 00 00 00 00`

**Decoded Value:** `00a9a3fc`

### C-like Declaration

```c
// Global Variable: PTR_HospitalRestartPoints_00951010
// Address:  0x951010
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): fc a3 a9 00 00 00 00 00
// Decoded value:   00a9a3fc

pointer PTR_HospitalRestartPoints_00951010 = 00a9a3fc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x67f974` | CRestart::Load | CRestart | READ | No |
| `0x67f604` | CRestart::Save | CRestart | READ | No |
| `0x4ecd0c` | CRestart::Initialise | CRestart | READ | No |
| `0x4ecdf8` | CRestart::AddHospitalRestartPoint | CRestart | READ | No |
| `0x4ecfc0` | CRestart::FindClosestHospitalRestartPoint | CRestart | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa9a3fc` | — | — | — | DATA | No |
