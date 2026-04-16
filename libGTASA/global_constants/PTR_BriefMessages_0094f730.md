# Global `PTR_BriefMessages_0094f730`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f730` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `88 02 da 00 00 00 00 00`

**Decoded Value:** `00da0288`

### C-like Declaration

```c
// Global Variable: PTR_BriefMessages_0094f730
// Address:  0x94f730
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 88 02 da 00 00 00 00 00
// Decoded value:   00da0288

pointer PTR_BriefMessages_0094f730 = 00da0288;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 18 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x76bd4c` | CMessages::AddMessage | CMessages | READ | No |
| `0x76bf00` | CMessages::AddMessageJumpQ | CMessages | READ | No |
| `0x76bf28` | CMessages::AddMessageJumpQ | CMessages | READ | No |
| `0x76bf64` | CMessages::AddMessageJumpQ | CMessages | READ | No |
| `0x76bf18` | CMessages::AddMessageJumpQ | CMessages | READ | No |
| `0x76c0bc` | CMessages::ClearMessages | CMessages | READ | No |
| `0x76b378` | CMessages::Process | CMessages | READ | No |
| `0x76b700` | CMessages::Display | CMessages | READ | No |
| `0x76af1c` | CMessages::Init | CMessages | READ | No |
| `0x76c9c0` | CMessages::AddMessageJumpQWithString | CMessages | READ | No |
| `0x76c9f8` | CMessages::AddMessageJumpQWithString | CMessages | READ | No |
| `0x76ca60` | CMessages::ClearThisPrint | CMessages | READ | No |
| `0x76c108` | CMessages::ClearSmallMessagesOnly | CMessages | READ | No |
| `0x76c308` | CMessages::AddMessageWithNumber | CMessages | READ | No |
| `0x76c508` | CMessages::AddMessageJumpQWithNumber | CMessages | READ | No |
| `0x76c540` | CMessages::AddMessageJumpQWithNumber | CMessages | READ | No |
| `0x4fc468` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | READ | No |
| `0x76c7f4` | CMessages::AddMessageWithString | CMessages | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xda0288` | — | — | — | DATA | No |
