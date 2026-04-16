# Global `PTR_CreateTask_00945010`

| Property | Value |
| -------- | ----- |
| **Address** | `0x945010` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `84 67 68 00 00 00 00 00`

**Decoded Value:** `00686784`

### C-like Declaration

```c
// Global Variable: PTR_CreateTask_00945010
// Address:  0x945010
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 84 67 68 00 00 00 00 00
// Decoded value:   00686784

pointer PTR_CreateTask_00945010 = 00686784;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x327ec4` | CTaskComplexWalkRoundBuildingAttempt::CreateTask | CTaskComplexWalkRoundBuildingAttempt | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x686784` | CTaskComplexWalkRoundBuildingAttempt::CreateTask | — | — | DATA | No |
