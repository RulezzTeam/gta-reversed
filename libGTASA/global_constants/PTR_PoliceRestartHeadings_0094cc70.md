# Global `PTR_PoliceRestartHeadings_0094cc70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94cc70` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `3c a5 a9 00 00 00 00 00`

**Decoded Value:** `00a9a53c`

### C-like Declaration

```c
// Global Variable: PTR_PoliceRestartHeadings_0094cc70
// Address:  0x94cc70
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 3c a5 a9 00 00 00 00 00
// Decoded value:   00a9a53c

pointer PTR_PoliceRestartHeadings_0094cc70 = 00a9a53c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x67f9f4` | CRestart::Load | CRestart | READ | No |
| `0x67f6f0` | CRestart::Save | CRestart | READ | No |
| `0x4ed2a4` | CRestart::FindClosestPoliceRestartPoint | CRestart | READ | No |
| `0x4ecd64` | CRestart::Initialise | CRestart | READ | No |
| `0x4ece78` | CRestart::AddPoliceRestartPoint | CRestart | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa9a53c` | — | — | — | DATA | No |
