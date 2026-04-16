# Global `PTR_~CTask_00935b68`

| Property | Value |
| -------- | ----- |
| **Address** | `0x935b68` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `48 73 6d 00 00 00 00 00`

**Decoded Value:** `006d7348`

### C-like Declaration

```c
// Global Variable: PTR_~CTask_00935b68
// Address:  0x935b68
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 48 73 6d 00 00 00 00 00
// Decoded value:   006d7348

pointer PTR_~CTask_00935b68 = 006d7348;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x68b2c4` | CTaskSimpleTogglePedThreatScanner::CreateTask | CTaskSimpleTogglePedThreatScanner | DATA | No |
| `0x6f9de8` | CTaskSimpleTogglePedThreatScanner::Clone | CTaskSimpleTogglePedThreatScanner | DATA | No |
| `0x528504` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | DATA | No |
| `0x5285e4` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6d7348` | CTask::~CTask | — | — | DATA | No |
