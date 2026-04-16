# Global `numMissions`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa76990` |
| **Type** | `int[6]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 24 bytes |

## Comments

**EOL Comment:** cheat.cpp:3365

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: numMissions
// Address:  0xa76990
// Type:     int[6]
// Size:     24 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  cheat.cpp:3365


int[6] numMissions;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94be08` | — | — | DATA | No |
| `0x50c9bc` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | DATA | No |
| `0x50d5fc` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | DATA | No |
| `0x50d61c` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | DATA | No |
| `0x50d624` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | DATA | No |
| `0x4c4178` | CCheat::HandleMissionJump | CCheat | DATA | No |
| `0x4c41e0` | CCheat::HandleMissionJump | CCheat | DATA | No |
