# Global `ms_fRailTrackResistanceDefault`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98dcf0` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Vehicle.h:466

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `a6 9b 44 3b`

**Decoded Value:** `0.003000000`

### C-like Declaration

```c
// Global Variable: ms_fRailTrackResistanceDefault
// Address:  0x98dcf0
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Vehicle.h:466

// Raw bytes (hex): a6 9b 44 3b
// Decoded value:   0.003000000

float ms_fRailTrackResistanceDefault = 0.003000000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951510` | — | — | DATA | No |
| `0x50c620` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | READ | No |
