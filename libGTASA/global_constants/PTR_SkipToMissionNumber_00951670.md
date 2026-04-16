# Global `PTR_SkipToMissionNumber_00951670`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951670` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a0 f8 95 00 00 00 00 00`

**Decoded Value:** `0095f8a0`

### C-like Declaration

```c
// Global Variable: PTR_SkipToMissionNumber_00951670
// Address:  0x951670
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a0 f8 95 00 00 00 00 00
// Decoded value:   0095f8a0

pointer PTR_SkipToMissionNumber_00951670 = 0095f8a0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x50c880` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | READ | No |
| `0x4c45a4` | CCheat::ProcessDebugMissionSkip | CCheat | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x95f8a0` | — | — | — | DATA | No |
