# Global `PTR_NumberOfPoliceRestarts_0094bbc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94bbc0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `8e a5 a9 00 00 00 00 00`

**Decoded Value:** `00a9a58e`

### C-like Declaration

```c
// Global Variable: PTR_NumberOfPoliceRestarts_0094bbc0
// Address:  0x94bbc0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 8e a5 a9 00 00 00 00 00
// Decoded value:   00a9a58e

pointer PTR_NumberOfPoliceRestarts_0094bbc0 = 00a9a58e;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x67f9cc` | CRestart::Load | CRestart | READ | No |
| `0x67f6b8` | CRestart::Save | CRestart | READ | No |
| `0x4ed1c0` | CRestart::FindClosestPoliceRestartPoint | CRestart | READ | No |
| `0x4ecd80` | CRestart::Initialise | CRestart | READ | No |
| `0x4ece3c` | CRestart::AddPoliceRestartPoint | CRestart | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa9a58e` | — | — | — | DATA | No |
