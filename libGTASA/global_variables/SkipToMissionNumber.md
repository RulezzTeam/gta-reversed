# Global `SkipToMissionNumber`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95f8a0` |
| **Type** | `int` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** script13.cpp:47

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff ff ff`

**Decoded Value:** `-0x1`

### C-like Declaration

```c
// Global Variable: SkipToMissionNumber
// Address:  0x95f8a0
// Type:     int
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  script13.cpp:47

// Raw bytes (hex): ff ff ff ff
// Decoded value:   -0x1

int SkipToMissionNumber = -0x1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951670` | — | — | DATA | No |
| `0x50c888` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | READ | No |
| `0x50c894` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | WRITE | No |
| `0x4c45b4` | CCheat::ProcessDebugMissionSkip | CCheat | WRITE | No |
