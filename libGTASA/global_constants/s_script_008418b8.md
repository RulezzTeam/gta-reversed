# Global `s_script_008418b8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8418b8` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 7 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `73 63 72 69 70 74 00`

**Decoded Value:** `script`

### C-like Declaration

```c
// Global Variable: s_script_008418b8
// Address:  0x8418b8
// Type:     TerminatedCString
// Size:     7 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 73 63 72 69 70 74 00
// Decoded value:   script

const char* s_script_008418b8 = "script";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5144c4` | CRunningScript::ProcessCommands900To999 | CRunningScript | PARAM | No |
| `0x5144e8` | CRunningScript::ProcessCommands900To999 | CRunningScript | PARAM | No |
| `0x514424` | CRunningScript::ProcessCommands900To999 | CRunningScript | PARAM | No |
| `0x4f32f4` | CTheScripts::Init | CTheScripts | PARAM | No |
| `0x4f09c4` | CTheScripts::RemoveScriptTextureDictionary | CTheScripts | PARAM | No |
| `0x4f05d0` | FUN_004f0008 | — | PARAM | No |
