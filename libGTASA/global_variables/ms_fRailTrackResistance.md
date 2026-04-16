# Global `ms_fRailTrackResistance`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98dcec` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Vehicle.h:465

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `a6 9b 44 3b`

**Decoded Value:** `0.003000000`

### C-like Declaration

```c
// Global Variable: ms_fRailTrackResistance
// Address:  0x98dcec
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Vehicle.h:465

// Raw bytes (hex): a6 9b 44 3b
// Decoded value:   0.003000000

float ms_fRailTrackResistance = 0.003000000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ef80` | — | — | DATA | No |
| `0x50c638` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | WRITE | No |
| `0x779544` | CAutomobile::DoSoftGroundResistance | CAutomobile | READ | No |
| `0x785e34` | CBike::DoSoftGroundResistance | CBike | READ | No |
