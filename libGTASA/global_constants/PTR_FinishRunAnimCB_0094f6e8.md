# Global `PTR_FinishRunAnimCB_0094f6e8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f6e8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `58 77 6d 00 00 00 00 00`

**Decoded Value:** `006d7758`

### C-like Declaration

```c
// Global Variable: PTR_FinishRunAnimCB_0094f6e8
// Address:  0x94f6e8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 58 77 6d 00 00 00 00 00
// Decoded value:   006d7758

pointer PTR_FinishRunAnimCB_0094f6e8 = 006d7758;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6d8074` | CTaskSimpleRunTimedAnim::StartAnim | CTaskSimpleRunTimedAnim | READ | No |
| `0x6d828c` | CTaskSimpleRunAnimLoopedMiddle::ProcessPed | CTaskSimpleRunAnimLoopedMiddle | READ | No |
| `0x6d83c8` | CTaskSimpleRunAnimLoopedMiddle::StartAnim | CTaskSimpleRunAnimLoopedMiddle | READ | No |
| `0x6d86a0` | CTaskSimplePlayHandSignalAnim::StartAnim | CTaskSimplePlayHandSignalAnim | READ | No |
| `0x6d8758` | CTaskSimplePlayHandSignalAnim::StartAnim | CTaskSimplePlayHandSignalAnim | READ | No |
| `0x6d78a8` | CTaskSimpleRunAnim::ProcessPed | CTaskSimpleRunAnim | READ | No |
| `0x6d78f4` | CTaskSimpleRunAnim::StartAnim | CTaskSimpleRunAnim | READ | No |
| `0x6d7d6c` | CTaskSimpleRunNamedAnim::StartAnim | CTaskSimpleRunNamedAnim | READ | No |
| `0x6d7d8c` | CTaskSimpleRunNamedAnim::StartAnim | CTaskSimpleRunNamedAnim | READ | No |
| `0x6d7e20` | CTaskSimpleRunNamedAnim::FinishRunAnimMovePedCB | CTaskSimpleRunNamedAnim | READ | No |
| `0x6d8030` | CTaskSimpleRunTimedAnim::ProcessPed | CTaskSimpleRunTimedAnim | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6d7758` | CTaskSimpleAnim::FinishRunAnimCB | — | — | DATA | No |
