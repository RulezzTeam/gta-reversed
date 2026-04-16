# Global `PTR_bScriptForceDisplayWithCounters_0094af50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94af50` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `fd 0d d2 00 00 00 00 00`

**Decoded Value:** `00d20dfd`

### C-like Declaration

```c
// Global Variable: PTR_bScriptForceDisplayWithCounters_0094af50
// Address:  0x94af50
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): fd 0d d2 00 00 00 00 00
// Decoded value:   00d20dfd

pointer PTR_bScriptForceDisplayWithCounters_0094af50 = 00d20dfd;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x61c0a4` | CHud::ReInitialise | CHud | READ | No |
| `0x50ab44` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | READ | No |
| `0x4effcc` | CMissionCleanup::Process | CMissionCleanup | READ | No |
| `0x61f818` | CHud::Draw | CHud | READ | No |
| `0x61df98` | CHud::DrawMissionTimers | CHud | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd20dfd` | — | — | — | DATA | No |
