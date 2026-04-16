# Global `g_breakMan`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd31cf0` |
| **Type** | `BreakManager_c` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 2560 bytes |

## Comments

**EOL Comment:** BreakObject.cpp:59

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: g_breakMan
// Address:  0xd31cf0
// Type:     BreakManager_c
// Size:     2560 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  BreakObject.cpp:59


BreakManager_c g_breakMan;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 13 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950fe0` | — | — | DATA | No |
| `0x4fbb80` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | PARAM | No |
| `0x5d8770` | RenderScene | — | PARAM | No |
| `0x5d8808` | RenderScene | — | PARAM | No |
| `0x63ee14` | CObject::ObjectFireDamage | CObject | PARAM | No |
| `0x5d66ac` | CGame::Process | CGame | PARAM | No |
| `0x3366c0` | _GLOBAL__sub_I_BreakObject.cpp | — | WRITE | No |
| `0x3366e4` | _GLOBAL__sub_I_BreakObject.cpp | — | PARAM | No |
| `0x5d5b10` | CGame::Shutdown | CGame | PARAM | No |
| `0x5d5fb8` | CGame::ShutDownForRestart | CGame | PARAM | No |
| `0x63d0dc` | CObject::ObjectDamage | CObject | PARAM | No |
| `0x65c418` | CGame::InitialiseCoreDataAfterRW | CGame | PARAM | No |
