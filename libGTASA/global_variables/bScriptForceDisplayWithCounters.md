# Global `bScriptForceDisplayWithCounters`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd20dfd` |
| **Type** | `bool8` |
| **Section** | `.bss` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** hud.h:192

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bScriptForceDisplayWithCounters
// Address:  0xd20dfd
// Type:     bool8
// Base type: uchar
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  hud.h:192


uchar bScriptForceDisplayWithCounters;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94af50` | — | — | DATA | No |
| `0x61c0b4` | CHud::ReInitialise | CHud | WRITE | No |
| `0x50ab48` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | WRITE | No |
| `0x4effdc` | CMissionCleanup::Process | CMissionCleanup | WRITE | No |
| `0x61f828` | CHud::Draw | CHud | READ | No |
| `0x61dfa8` | CHud::DrawMissionTimers | CHud | READ | No |
