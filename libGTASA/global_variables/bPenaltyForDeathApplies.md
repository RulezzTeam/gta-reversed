# Global `bPenaltyForDeathApplies`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95f82c` |
| **Type** | `bool` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** gamelogic.h:56

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `01`

**Decoded Value:** `True`

### C-like Declaration

```c
// Global Variable: bPenaltyForDeathApplies
// Address:  0x95f82c
// Type:     bool
// Size:     1 bytes
// Section:  .data
// Initialized: Yes
// Comment:  gamelogic.h:56

// Raw bytes (hex): 01
// Decoded value:   True

bool bPenaltyForDeathApplies = True;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e9d0` | — | — | DATA | No |
| `0x67f158` | CGameLogic::Load | CGameLogic | PARAM | No |
| `0x67f040` | CGameLogic::Save | CGameLogic | PARAM | No |
| `0x4cdce4` | CGameLogic::Update | CGameLogic | READ | No |
| `0x5060cc` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | WRITE | No |
