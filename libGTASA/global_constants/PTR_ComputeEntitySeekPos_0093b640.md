# Global `PTR_ComputeEntitySeekPos_0093b640`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93b640` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `ac 27 76 00 00 00 00 00`

**Decoded Value:** `007627ac`

### C-like Declaration

```c
// Global Variable: PTR_ComputeEntitySeekPos_0093b640
// Address:  0x93b640
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): ac 27 76 00 00 00 00 00
// Decoded value:   007627ac

pointer PTR_ComputeEntitySeekPos_0093b640 = 007627ac;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x689a24` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::CreateTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | DATA | No |
| `0x691ac4` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::Clone | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7627ac` | CEntitySeekPosCalculatorDriving::ComputeEntitySeekPos | — | — | DATA | No |
