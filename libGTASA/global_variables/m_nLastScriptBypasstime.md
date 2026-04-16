# Global `m_nLastScriptBypasstime`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa76950` |
| **Type** | `int` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** cheat.h:197

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_nLastScriptBypasstime
// Address:  0xa76950
// Type:     int
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  cheat.h:197


int m_nLastScriptBypasstime;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e1d8` | — | — | DATA | No |
| `0x4c1a90` | CCheat::ScriptBypassCheat | CCheat | WRITE | No |
| `0x4faab0` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | READ | No |
| `0x4faa44` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | READ | No |
