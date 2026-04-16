# Global `PTR_vtable_0094cf48`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94cf48` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d0 b5 93 00 00 00 00 00`

**Decoded Value:** `0093b5d0`

### C-like Declaration

```c
// Global Variable: PTR_vtable_0094cf48
// Address:  0x94cf48
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d0 b5 93 00 00 00 00 00
// Decoded value:   0093b5d0

pointer PTR_vtable_0094cf48 = 0093b5d0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x52bc68` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::Clone | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | READ | No |
| `0x52a888` | — | — | READ | No |
| `0x689334` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::CreateTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | READ | No |
| `0x6edbd0` | CTaskComplexSeekCoverUntilTargetDead::ControlSubTask | CTaskComplexSeekCoverUntilTargetDead | READ | No |
| `0x6ed6d4` | CTaskComplexSeekCoverUntilTargetDead::CreateFirstSubTask | CTaskComplexSeekCoverUntilTargetDead | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x93b5d0` | — | — | — | DATA | No |
