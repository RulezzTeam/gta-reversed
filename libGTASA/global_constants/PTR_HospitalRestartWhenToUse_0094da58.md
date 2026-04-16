# Global `PTR_HospitalRestartWhenToUse_0094da58`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94da58` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `9c a4 a9 00 00 00 00 00`

**Decoded Value:** `00a9a49c`

### C-like Declaration

```c
// Global Variable: PTR_HospitalRestartWhenToUse_0094da58
// Address:  0x94da58
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 9c a4 a9 00 00 00 00 00
// Decoded value:   00a9a49c

pointer PTR_HospitalRestartWhenToUse_0094da58 = 00a9a49c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x67f97c` | CRestart::Load | CRestart | READ | No |
| `0x67f60c` | CRestart::Save | CRestart | READ | No |
| `0x4ece08` | CRestart::AddHospitalRestartPoint | CRestart | READ | No |
| `0x4ecfbc` | CRestart::FindClosestHospitalRestartPoint | CRestart | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa9a49c` | — | — | — | DATA | No |
