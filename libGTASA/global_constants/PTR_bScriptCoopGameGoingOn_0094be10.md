# Global `PTR_bScriptCoopGameGoingOn_0094be10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94be10` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `18 21 a8 00 00 00 00 00`

**Decoded Value:** `00a82118`

### C-like Declaration

```c
// Global Variable: PTR_bScriptCoopGameGoingOn_0094be10
// Address:  0x94be10
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 18 21 a8 00 00 00 00 00
// Decoded value:   00a82118

pointer PTR_bScriptCoopGameGoingOn_0094be10 = 00a82118;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x50c56c` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | READ | No |
| `0x4efe7c` | CMissionCleanup::Process | CMissionCleanup | READ | No |
| `0x4cf194` | CGameLogic::IsScriptCoopGameGoingOn | CGameLogic | READ | No |
| `0x4ccfac` | CGameLogic::InitAtStartOfGame | CGameLogic | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa82118` | — | — | — | DATA | No |
