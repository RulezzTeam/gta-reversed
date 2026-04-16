# Global `IntroTextIsActiveHack`

| Property | Value |
| -------- | ----- |
| **Address** | `0xca892a` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** CutsceneMgr.h:124

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: IntroTextIsActiveHack
// Address:  0xca892a
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  CutsceneMgr.h:124


bool IntroTextIsActiveHack;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e6c0` | — | — | DATA | No |
| `0x80b0e0` | OS_ApplicationEvent | — | READ | No |
| `0x512600` | CRunningScript::ProcessCommands800To899 | CRunningScript | READ | No |
| `0x51260c` | CRunningScript::ProcessCommands800To899 | CRunningScript | WRITE | No |
| `0x50e904` | CRunningScript::ProcessCommands400To499 | CRunningScript | READ | No |
| `0x50e90c` | CRunningScript::ProcessCommands400To499 | CRunningScript | WRITE | No |
