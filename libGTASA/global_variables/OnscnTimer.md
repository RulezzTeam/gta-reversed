# Global `OnscnTimer`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcdc5d0` |
| **Type** | `COnscreenTimer` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 340 bytes |

## Comments

**EOL Comment:** user.h:56

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: OnscnTimer
// Address:  0xcdc5d0
// Type:     COnscreenTimer
// Size:     340 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  user.h:56


COnscreenTimer OnscnTimer;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 15 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f028` | — | — | DATA | No |
| `0x67bd98` | CPools::Load | CPools | PARAM | No |
| `0x515120` | CRunningScript::ProcessCommands900To999 | CRunningScript | PARAM | No |
| `0x5150b8` | CRunningScript::ProcessCommands900To999 | CRunningScript | PARAM | No |
| `0x67aad4` | CPools::Save | CPools | READ | No |
| `0x503090` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | PARAM | No |
| `0x5d8a48` | Render2dStuff | — | PARAM | No |
| `0x51f9ac` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | PARAM | No |
| `0x50d960` | CRunningScript::ProcessCommands300To399 | CRunningScript | PARAM | No |
| `0x50d944` | CRunningScript::ProcessCommands300To399 | CRunningScript | PARAM | No |
| `0x50d920` | CRunningScript::ProcessCommands300To399 | CRunningScript | PARAM | No |
| `0x604cd0` | CUserDisplay::Process | CUserDisplay | PARAM | No |
| `0x604c9c` | CUserDisplay::Init | CUserDisplay | PARAM | No |
| `0x51da10` | CRunningScript::ProcessCommands1200To1299 | CRunningScript | PARAM | No |
