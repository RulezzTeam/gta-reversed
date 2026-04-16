# Global `PTR_currentSkipToMissionNumber_0094cc18`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94cc18` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `8c 69 a7 00 00 00 00 00`

**Decoded Value:** `00a7698c`

### C-like Declaration

```c
// Global Variable: PTR_currentSkipToMissionNumber_0094cc18
// Address:  0x94cc18
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 8c 69 a7 00 00 00 00 00
// Decoded value:   00a7698c

pointer PTR_currentSkipToMissionNumber_0094cc18 = 00a7698c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x50c868` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | READ | No |
| `0x4c45a8` | CCheat::ProcessDebugMissionSkip | CCheat | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa7698c` | — | — | — | DATA | No |
