# Global `PTR_bPenaltyForArrestApplies_0094a588`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a588` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `2d f8 95 00 00 00 00 00`

**Decoded Value:** `0095f82d`

### C-like Declaration

```c
// Global Variable: PTR_bPenaltyForArrestApplies_0094a588
// Address:  0x94a588
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 2d f8 95 00 00 00 00 00
// Decoded value:   0095f82d

pointer PTR_bPenaltyForArrestApplies_0094a588 = 0095f82d;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x67f168` | CGameLogic::Load | CGameLogic | READ | No |
| `0x67f050` | CGameLogic::Save | CGameLogic | READ | No |
| `0x4cdd90` | CGameLogic::Update | CGameLogic | READ | No |
| `0x50590c` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x95f82d` | — | — | — | DATA | No |
