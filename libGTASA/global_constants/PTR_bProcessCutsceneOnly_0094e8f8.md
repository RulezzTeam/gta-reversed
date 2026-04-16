# Global `PTR_bProcessCutsceneOnly_0094e8f8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e8f8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ef ca cd 00 00 00 00 00`

**Decoded Value:** `00cdcaef`

### C-like Declaration

```c
// Global Variable: PTR_bProcessCutsceneOnly_0094e8f8
// Address:  0x94e8f8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ef ca cd 00 00 00 00 00
// Decoded value:   00cdcaef

pointer PTR_bProcessCutsceneOnly_0094e8f8 = 00cdcaef;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x60bfac` | CWorld::Process | CWorld | READ | No |
| `0x514e48` | CRunningScript::ProcessCommands900To999 | CRunningScript | READ | No |
| `0x569e84` | CCutsceneMgr::RemoveEverythingBecauseCutsceneDoesntFitInMemory | CCutsceneMgr | READ | No |
| `0x64fff8` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | READ | No |
| `0x606eb4` | CWorld::Initialise | CWorld | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcdcaef` | — | — | — | DATA | No |
