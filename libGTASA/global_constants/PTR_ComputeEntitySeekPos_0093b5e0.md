# Global `PTR_ComputeEntitySeekPos_0093b5e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93b5e0` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `b4 26 76 00 00 00 00 00`

**Decoded Value:** `007626b4`

### C-like Declaration

```c
// Global Variable: PTR_ComputeEntitySeekPos_0093b5e0
// Address:  0x93b5e0
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): b4 26 76 00 00 00 00 00
// Decoded value:   007626b4

pointer PTR_ComputeEntitySeekPos_0093b5e0 = 007626b4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x52bc94` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::Clone | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | DATA | No |
| `0x52a8a4` | — | — | DATA | No |
| `0x68935c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::CreateTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | DATA | No |
| `0x6edbf8` | CTaskComplexSeekCoverUntilTargetDead::ControlSubTask | CTaskComplexSeekCoverUntilTargetDead | DATA | No |
| `0x6ed6fc` | CTaskComplexSeekCoverUntilTargetDead::CreateFirstSubTask | CTaskComplexSeekCoverUntilTargetDead | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7626b4` | CEntitySeekPosCalculatorRadiusAngleOffset::ComputeEntitySeekPos | — | — | DATA | No |
