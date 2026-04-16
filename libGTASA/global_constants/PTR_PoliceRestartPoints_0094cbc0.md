# Global `PTR_PoliceRestartPoints_0094cbc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94cbc0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c4 a4 a9 00 00 00 00 00`

**Decoded Value:** `00a9a4c4`

### C-like Declaration

```c
// Global Variable: PTR_PoliceRestartPoints_0094cbc0
// Address:  0x94cbc0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c4 a4 a9 00 00 00 00 00
// Decoded value:   00a9a4c4

pointer PTR_PoliceRestartPoints_0094cbc0 = 00a9a4c4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x67f9f0` | CRestart::Load | CRestart | READ | No |
| `0x67f6ec` | CRestart::Save | CRestart | READ | No |
| `0x4ed1e4` | CRestart::FindClosestPoliceRestartPoint | CRestart | READ | No |
| `0x4ecd3c` | CRestart::Initialise | CRestart | READ | No |
| `0x4ece50` | CRestart::AddPoliceRestartPoint | CRestart | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa9a4c4` | — | — | — | DATA | No |
