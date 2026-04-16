# Global `nMaximumWantedLevel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9869a0` |
| **Type** | `int32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Wanted.h:99

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `f0 23 00 00`

**Decoded Value:** `0x23f0`

### C-like Declaration

```c
// Global Variable: nMaximumWantedLevel
// Address:  0x9869a0
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Wanted.h:99

// Raw bytes (hex): f0 23 00 00
// Decoded value:   0x23f0

sdword nMaximumWantedLevel = 0x23f0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c5c0` | — | — | DATA | No |
| `0x67607c` | FUN_00676008 | — | READ | No |
| `0x676444` | CSimpleVariablesSaveStructure::Extract | CSimpleVariablesSaveStructure | WRITE | No |
| `0x605df4` | CWanted::CheatWantedLevel | CWanted | WRITE | No |
| `0x605eac` | CWanted::SetMaximumWantedLevel | CWanted | WRITE | No |
| `0x605590` | CWanted::UpdateWantedLevel | CWanted | READ | No |
| `0x604e58` | CWanted::InitialiseStaticVariables | CWanted | WRITE | No |
