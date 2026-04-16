# Global `bLimitPlayerDistance`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95f82e` |
| **Type** | `bool` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** gamelogic.h:68

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `01`

**Decoded Value:** `True`

### C-like Declaration

```c
// Global Variable: bLimitPlayerDistance
// Address:  0x95f82e
// Type:     bool
// Size:     1 bytes
// Section:  .data
// Initialized: Yes
// Comment:  gamelogic.h:68

// Raw bytes (hex): 01
// Decoded value:   True

bool bLimitPlayerDistance = True;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f0e8` | — | — | DATA | No |
| `0x529c54` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | WRITE | No |
| `0x529c34` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | WRITE | No |
| `0x4cefec` | CGameLogic::IsPlayerAllowedToGoInThisDirection | CGameLogic | READ | No |
| `0x4ce590` | CGameLogic::Update | CGameLogic | READ | No |
