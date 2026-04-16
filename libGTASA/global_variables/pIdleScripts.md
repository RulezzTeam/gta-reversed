# Global `pIdleScripts`

| Property | Value |
| -------- | ----- |
| **Address** | `0xaa2030` |
| **Type** | `CRunningScript *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** script.h:1008

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: pIdleScripts
// Address:  0xaa2030
// Type:     CRunningScript *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  script.h:1008


CRunningScript * pIdleScripts;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 20 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951688` | — | — | DATA | No |
| `0x4f38f0` | CTheScripts::StartNewScript | CTheScripts | READ | No |
| `0x4f3900` | CTheScripts::StartNewScript | CTheScripts | WRITE | No |
| `0x4f39e4` | CTheScripts::StartNewScript | CTheScripts | READ | No |
| `0x4f3a04` | CTheScripts::StartNewScript | CTheScripts | WRITE | No |
| `0x51bef4` | CRunningScript::ProcessCommands1100To1199 | CRunningScript | PARAM | No |
| `0x4f2b30` | CTheScripts::Init | CTheScripts | WRITE | No |
| `0x4f2ba8` | CTheScripts::Init | CTheScripts | WRITE | No |
| `0x4f25b8` | CTheScripts::PrintListSizes | CTheScripts | READ | No |
| `0x4f63c0` | CRunningScript::ProcessCommands200To299 | CRunningScript | READ | No |
| `0x4f63d8` | CRunningScript::ProcessCommands200To299 | CRunningScript | WRITE | No |
| `0x5063b0` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | PARAM | No |
| `0x4f4090` | CTheScripts::StartTestScript | CTheScripts | READ | No |
| `0x4f40a0` | CTheScripts::StartTestScript | CTheScripts | WRITE | No |
| `0x4f4bf0` | CRunningScript::ProcessCommands0To99 | CRunningScript | READ | No |
| `0x4f4c08` | CRunningScript::ProcessCommands0To99 | CRunningScript | WRITE | No |
| `0x4f4af8` | CRunningScript::ProcessCommands0To99 | CRunningScript | READ | No |
| `0x4f4b00` | CRunningScript::ProcessCommands0To99 | CRunningScript | READ | No |
| `0x4f4b10` | CRunningScript::ProcessCommands0To99 | CRunningScript | WRITE | No |
