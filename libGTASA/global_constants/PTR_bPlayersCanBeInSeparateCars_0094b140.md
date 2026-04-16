# Global `PTR_bPlayersCanBeInSeparateCars_0094b140`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b140` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `5a 22 a8 00 00 00 00 00`

**Decoded Value:** `00a8225a`

### C-like Declaration

```c
// Global Variable: PTR_bPlayersCanBeInSeparateCars_0094b140
// Address:  0x94b140
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 5a 22 a8 00 00 00 00 00
// Decoded value:   00a8225a

pointer PTR_bPlayersCanBeInSeparateCars_0094b140 = 00a8225a;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x529dc4` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | READ | No |
| `0x5ef308` | CPlayerInfo::Process | CPlayerInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa8225a` | — | — | — | DATA | No |
