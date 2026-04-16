# Global `PTR_ms_fFollowNodeThresholdHeightChange_0094e9f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e9f0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `40 0a 86 00 00 00 00 00`

**Decoded Value:** `00860a40`

### C-like Declaration

```c
// Global Variable: PTR_ms_fFollowNodeThresholdHeightChange_0094e9f0
// Address:  0x94e9f0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 40 0a 86 00 00 00 00 00
// Decoded value:   00860a40

pointer PTR_ms_fFollowNodeThresholdHeightChange_0094e9f0 = 00860a40;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x72baa4` | CTaskComplexTrackEntity::CreateNextSubTask | CTaskComplexTrackEntity | READ | No |
| `0x50d680` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | READ | No |
| `0x74190c` | CTaskInteriorGoToInfo::CreateFirstSubTask | CTaskInteriorGoToInfo | READ | No |
| `0x741794` | CTaskInteriorGoToInfo::CreateNextSubTask | CTaskInteriorGoToInfo | READ | No |
| `0x52322c` | — | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x860a40` | — | — | — | DATA | No |
