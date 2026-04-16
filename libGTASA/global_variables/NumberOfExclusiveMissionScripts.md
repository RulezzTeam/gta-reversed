# Global `NumberOfExclusiveMissionScripts`

| Property | Value |
| -------- | ----- |
| **Address** | `0xaff392` |
| **Type** | `Int16` |
| **Section** | `.bss` |
| **Base Type** | `sword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** script.h:1125

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: NumberOfExclusiveMissionScripts
// Address:  0xaff392
// Type:     Int16
// Base type: sword
// Size:     2 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  script.h:1125


sword NumberOfExclusiveMissionScripts;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f558` | — | — | DATA | No |
| `0x4f2e54` | CTheScripts::Init | CTheScripts | WRITE | No |
| `0x51a564` | CTheScripts::ReadMultiScriptFileOffsetsFromScript | CTheScripts | WRITE | No |
| `0x51a5d4` | LoadMissionScript | — | READ | No |
| `0x51abd0` | CRunningScript::ProcessCommands1000To1099 | CRunningScript | READ | No |
| `0x67df84` | CTheScripts::Save | CTheScripts | READ | No |
