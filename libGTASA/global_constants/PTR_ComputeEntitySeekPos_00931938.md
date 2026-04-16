# Global `PTR_ComputeEntitySeekPos_00931938`

| Property | Value |
| -------- | ----- |
| **Address** | `0x931938` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `18 df 68 00 00 00 00 00`

**Decoded Value:** `0068df18`

### C-like Declaration

```c
// Global Variable: PTR_ComputeEntitySeekPos_00931938
// Address:  0x931938
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 18 df 68 00 00 00 00 00
// Decoded value:   0068df18

pointer PTR_ComputeEntitySeekPos_00931938 = 0068df18;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x688fec` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::CreateTask | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | DATA | No |
| `0x68d108` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::Clone | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x68df18` | CEntitySeekPosCalculator::ComputeEntitySeekPos | — | — | DATA | No |
