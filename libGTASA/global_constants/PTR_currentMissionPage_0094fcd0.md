# Global `PTR_currentMissionPage_0094fcd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94fcd0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `88 69 a7 00 00 00 00 00`

**Decoded Value:** `00a76988`

### C-like Declaration

```c
// Global Variable: PTR_currentMissionPage_0094fcd0
// Address:  0x94fcd0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 88 69 a7 00 00 00 00 00
// Decoded value:   00a76988

pointer PTR_currentMissionPage_0094fcd0 = 00a76988;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x50c854` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | READ | No |
| `0x4c418c` | CCheat::HandleMissionJump | CCheat | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa76988` | — | — | — | DATA | No |
