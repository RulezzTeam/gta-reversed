# Global `PTR_ms_iStandStillTime_00950f60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950f60` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c8 f0 85 00 00 00 00 00`

**Decoded Value:** `0085f0c8`

### C-like Declaration

```c
// Global Variable: PTR_ms_iStandStillTime_00950f60
// Address:  0x950f60
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c8 f0 85 00 00 00 00 00
// Decoded value:   0085f0c8

pointer PTR_ms_iStandStillTime_00950f60 = 0085f0c8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x73401c` | CTaskComplexFollowPointRoute::CreateSubTask | CTaskComplexFollowPointRoute | READ | No |
| `0x5210f8` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | READ | No |
| `0x6e6320` | CTaskComplexKillPedOnFootArmed::CreateSubTask | CTaskComplexKillPedOnFootArmed | READ | No |
| `0x73d75c` | CTaskSimpleSlideToCoord::ProcessPed | CTaskSimpleSlideToCoord | READ | No |
| `0x677ba4` | — | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x85f0c8` | — | — | — | DATA | No |
