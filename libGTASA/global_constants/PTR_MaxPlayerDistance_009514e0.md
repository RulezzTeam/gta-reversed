# Global `PTR_MaxPlayerDistance_009514e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9514e0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `30 f8 95 00 00 00 00 00`

**Decoded Value:** `0095f830`

### C-like Declaration

```c
// Global Variable: PTR_MaxPlayerDistance_009514e0
// Address:  0x9514e0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 30 f8 95 00 00 00 00 00
// Decoded value:   0095f830

pointer PTR_MaxPlayerDistance_009514e0 = 0095f830;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x529c3c` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | READ | No |
| `0x4cf0bc` | CGameLogic::IsPlayerAllowedToGoInThisDirection | CGameLogic | READ | No |
| `0x4ce5dc` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4cd874` | CGameLogic::Update | CGameLogic | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x95f830` | — | — | — | DATA | No |
