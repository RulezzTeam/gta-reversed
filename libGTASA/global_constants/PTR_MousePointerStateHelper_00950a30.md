# Global `PTR_MousePointerStateHelper_00950a30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950a30` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `3c de d1 00 00 00 00 00`

**Decoded Value:** `00d1de3c`

### C-like Declaration

```c
// Global Variable: PTR_MousePointerStateHelper_00950a30
// Address:  0x950a30
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 3c de d1 00 00 00 00 00
// Decoded value:   00d1de3c

pointer PTR_MousePointerStateHelper_00950a30 = 00d1de3c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x50c6f8` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | READ | No |
| `0x5c3ec4` | CControllerConfigManager::ReinitControls | CControllerConfigManager | READ | No |
| `0x61342c` | CMenuManager::CMenuManager | CMenuManager | READ | No |
| `0x61b69c` | CMenuManager::ProcessPCMenuOptions | CMenuManager | READ | No |
| `0x61368c` | CMenuManager::SetDefaultPreferences | CMenuManager | READ | No |
| `0x80ae1c` | OS_ApplicationStartup | — | READ | No |
| `0x467d1c` | Menu_SaveSettings | — | READ | No |
| `0x467dd4` | Menu_LoadSettings | — | READ | No |
| `0x615634` | CMenuManager::DrawStandardMenus | CMenuManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd1de3c` | — | — | — | DATA | No |
