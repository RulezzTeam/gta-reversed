# Global `PTR_SkipToMissionPage_009505b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9505b0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `64 02 b0 00 00 00 00 00`

**Decoded Value:** `00b00264`

### C-like Declaration

```c
// Global Variable: PTR_SkipToMissionPage_009505b0
// Address:  0x9505b0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 64 02 b0 00 00 00 00 00
// Decoded value:   00b00264

pointer PTR_SkipToMissionPage_009505b0 = 00b00264;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x50c8b4` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | READ | No |
| `0x50c8dc` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | READ | No |
| `0x4c417c` | CCheat::HandleMissionJump | CCheat | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xb00264` | — | — | — | DATA | No |
