# Global `ms_fFollowNodeThresholdHeightChange`

| Property | Value |
| -------- | ----- |
| **Address** | `0x860a40` |
| **Type** | `float` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TaskGoTo.h:752

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `00 00 00 40`

**Decoded Value:** `2`

### C-like Declaration

```c
// Global Variable: ms_fFollowNodeThresholdHeightChange
// Address:  0x860a40
// Type:     float
// Size:     4 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  TaskGoTo.h:752

// Raw bytes (hex): 00 00 00 40
// Decoded value:   2

float ms_fFollowNodeThresholdHeightChange = 2;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e9f0` | — | — | DATA | No |
| `0x72bab4` | CTaskComplexTrackEntity::CreateNextSubTask | CTaskComplexTrackEntity | READ | No |
| `0x50d690` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | READ | No |
| `0x74191c` | CTaskInteriorGoToInfo::CreateFirstSubTask | CTaskInteriorGoToInfo | READ | No |
| `0x7417a4` | CTaskInteriorGoToInfo::CreateNextSubTask | CTaskInteriorGoToInfo | READ | No |
| `0x52323c` | — | — | READ | No |
