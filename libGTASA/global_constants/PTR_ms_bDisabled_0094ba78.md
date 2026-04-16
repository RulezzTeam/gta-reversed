# Global `PTR_ms_bDisabled_0094ba78`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ba78` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `94 20 a8 00 00 00 00 00`

**Decoded Value:** `00a82094`

### C-like Declaration

```c
// Global Variable: PTR_ms_bDisabled_0094ba78
// Address:  0x94ba78
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 94 20 a8 00 00 00 00 00
// Decoded value:   00a82094

pointer PTR_ms_bDisabled_0094ba78 = 00a82094;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4ca5e4` | CEntryExitManager::Update | CEntryExitManager | READ | No |
| `0x4c9d6c` | CEntryExitManager::Init | CEntryExitManager | READ | No |
| `0x4ca110` | CEntryExitManager::ShutdownForRestart | CEntryExitManager | READ | No |
| `0x4efeb8` | CMissionCleanup::Process | CMissionCleanup | READ | No |
| `0x505c2c` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa82094` | — | — | — | DATA | No |
