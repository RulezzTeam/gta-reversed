# Global `PTR_bLimitPlayerDistance_0094f0e8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f0e8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `2e f8 95 00 00 00 00 00`

**Decoded Value:** `0095f82e`

### C-like Declaration

```c
// Global Variable: PTR_bLimitPlayerDistance_0094f0e8
// Address:  0x94f0e8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 2e f8 95 00 00 00 00 00
// Decoded value:   0095f82e

pointer PTR_bLimitPlayerDistance_0094f0e8 = 0095f82e;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x529c4c` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | READ | No |
| `0x529c30` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | READ | No |
| `0x4cefe8` | CGameLogic::IsPlayerAllowedToGoInThisDirection | CGameLogic | READ | No |
| `0x4ce58c` | CGameLogic::Update | CGameLogic | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x95f82e` | — | — | — | DATA | No |
