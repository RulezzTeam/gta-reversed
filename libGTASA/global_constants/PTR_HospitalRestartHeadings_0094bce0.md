# Global `PTR_HospitalRestartHeadings_0094bce0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94bce0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `74 a4 a9 00 00 00 00 00`

**Decoded Value:** `00a9a474`

### C-like Declaration

```c
// Global Variable: PTR_HospitalRestartHeadings_0094bce0
// Address:  0x94bce0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 74 a4 a9 00 00 00 00 00
// Decoded value:   00a9a474

pointer PTR_HospitalRestartHeadings_0094bce0 = 00a9a474;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x67f978` | CRestart::Load | CRestart | READ | No |
| `0x67f608` | CRestart::Save | CRestart | READ | No |
| `0x4ecd20` | CRestart::Initialise | CRestart | READ | No |
| `0x4ece20` | CRestart::AddHospitalRestartPoint | CRestart | READ | No |
| `0x4ed080` | CRestart::FindClosestHospitalRestartPoint | CRestart | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa9a474` | — | — | — | DATA | No |
