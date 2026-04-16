# Global `PTR_bPenaltyForDeathApplies_0094e9d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e9d0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `2c f8 95 00 00 00 00 00`

**Decoded Value:** `0095f82c`

### C-like Declaration

```c
// Global Variable: PTR_bPenaltyForDeathApplies_0094e9d0
// Address:  0x94e9d0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 2c f8 95 00 00 00 00 00
// Decoded value:   0095f82c

pointer PTR_bPenaltyForDeathApplies_0094e9d0 = 0095f82c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x67f158` | CGameLogic::Load | CGameLogic | READ | No |
| `0x67f040` | CGameLogic::Save | CGameLogic | READ | No |
| `0x4cdce0` | CGameLogic::Update | CGameLogic | READ | No |
| `0x5058e4` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x95f82c` | — | — | — | DATA | No |
