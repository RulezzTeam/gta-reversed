# Global `PTR_missionLabel_0094c1f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c1f0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a8 69 a7 00 00 00 00 00`

**Decoded Value:** `00a769a8`

### C-like Declaration

```c
// Global Variable: PTR_missionLabel_0094c1f0
// Address:  0x94c1f0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a8 69 a7 00 00 00 00 00
// Decoded value:   00a769a8

pointer PTR_missionLabel_0094c1f0 = 00a769a8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x50d600` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | READ | No |
| `0x4c41a0` | CCheat::HandleMissionJump | CCheat | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa769a8` | — | — | — | DATA | No |
