# Global `MultiScriptArray`

| Property | Value |
| -------- | ----- |
| **Address** | `0xaff068` |
| **Type** | `multi_script_struct[200]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 800 bytes |

## Comments

**EOL Comment:** script.h:1121

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: MultiScriptArray
// Address:  0xaff068
// Type:     multi_script_struct[200]
// Size:     800 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  script.h:1121


multi_script_struct[200] MultiScriptArray;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94dcf8` | — | — | DATA | No |
| `0x4f2e10` | CTheScripts::Init | CTheScripts | PARAM | No |
| `0x51a5b0` | CTheScripts::ReadMultiScriptFileOffsetsFromScript | CTheScripts | DATA | No |
| `0x51a608` | LoadMissionScript | — | DATA | No |
| `0x51ac20` | CRunningScript::ProcessCommands1000To1099 | CRunningScript | DATA | No |
