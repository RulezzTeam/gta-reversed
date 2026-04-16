# Global `s_MPACK//MPACK%d//SCR.SCM_00841500`

| Property | Value |
| -------- | ----- |
| **Address** | `0x841500` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 24 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `4d 50 41 43 4b 2f 2f 4d 50 41 43 4b 25 64 2f 2f 53 43 52 2e 53 43 4d 00`

**Decoded Value:** `MPACK//MPACK%d//SCR.SCM`

### C-like Declaration

```c
// Global Variable: s_MPACK//MPACK%d//SCR.SCM_00841500
// Address:  0x841500
// Type:     string
// Size:     24 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 4d 50 41 43 4b 2f 2f 4d 50 41 43 4b 25 64 2f 2f 53 43 52 2e 53 43 4d 00
// Decoded value:   MPACK//MPACK%d//SCR.SCM

const char* s_MPACK//MPACK%d//SCR.SCM_00841500 = "MPACK//MPACK%d//SCR.SCM";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x61bdac` | CMenuManager::CheckMissionPackValidMenu | CMenuManager | PARAM | No |
| `0x4f2cc4` | CTheScripts::Init | CTheScripts | PARAM | No |
| `0x51ac88` | CRunningScript::ProcessCommands1000To1099 | CRunningScript | PARAM | No |
| `0x616cfc` | CMenuManager::ProcessFileActions | CMenuManager | PARAM | No |
