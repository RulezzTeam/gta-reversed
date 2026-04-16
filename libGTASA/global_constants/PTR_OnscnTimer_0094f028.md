# Global `PTR_OnscnTimer_0094f028`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f028` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d0 c5 cd 00 00 00 00 00`

**Decoded Value:** `00cdc5d0`

### C-like Declaration

```c
// Global Variable: PTR_OnscnTimer_0094f028
// Address:  0x94f028
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d0 c5 cd 00 00 00 00 00
// Decoded value:   00cdc5d0

pointer PTR_OnscnTimer_0094f028 = 00cdc5d0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 18 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x67bd90` | CPools::Load | CPools | READ | No |
| `0x515120` | CRunningScript::ProcessCommands900To999 | CRunningScript | READ | No |
| `0x5150b8` | CRunningScript::ProcessCommands900To999 | CRunningScript | READ | No |
| `0x5146b4` | CRunningScript::ProcessCommands900To999 | CRunningScript | READ | No |
| `0x67aac4` | CPools::Save | CPools | READ | No |
| `0x503090` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | READ | No |
| `0x5d8a48` | Render2dStuff | — | READ | No |
| `0x4f004c` | FUN_004f0008 | — | READ | No |
| `0x61f824` | CHud::Draw | CHud | READ | No |
| `0x51f9ac` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | READ | No |
| `0x61dfa4` | CHud::DrawMissionTimers | CHud | READ | No |
| `0x50d960` | CRunningScript::ProcessCommands300To399 | CRunningScript | READ | No |
| `0x50d944` | CRunningScript::ProcessCommands300To399 | CRunningScript | READ | No |
| `0x50d920` | CRunningScript::ProcessCommands300To399 | CRunningScript | READ | No |
| `0x604cd0` | CUserDisplay::Process | CUserDisplay | READ | No |
| `0x604c9c` | CUserDisplay::Init | CUserDisplay | READ | No |
| `0x51da10` | CRunningScript::ProcessCommands1200To1299 | CRunningScript | READ | No |
| `0x47c4d4` | CWidgetMissionTimers::Draw | CWidgetMissionTimers | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcdc5d0` | — | — | — | DATA | No |
