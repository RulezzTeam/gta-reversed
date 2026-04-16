# Global `MaxPlayerDistance`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95f830` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** gamelogic.h:69

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 a0 41`

**Decoded Value:** `20`

### C-like Declaration

```c
// Global Variable: MaxPlayerDistance
// Address:  0x95f830
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  gamelogic.h:69

// Raw bytes (hex): 00 00 a0 41
// Decoded value:   20

float MaxPlayerDistance = 20;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9514e0` | — | — | DATA | No |
| `0x529c40` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | WRITE | No |
| `0x4cf0c4` | CGameLogic::IsPlayerAllowedToGoInThisDirection | CGameLogic | READ | No |
| `0x4ce5e4` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4cd878` | CGameLogic::Update | CGameLogic | READ | No |
