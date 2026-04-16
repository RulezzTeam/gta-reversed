# Global `PTR_GetTargetPos_00948530`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948530` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ec d8 6f 00 00 00 00 00`

**Decoded Value:** `006fd8ec`

### C-like Declaration

```c
// Global Variable: PTR_GetTargetPos_00948530
// Address:  0x948530
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ec d8 6f 00 00 00 00 00
// Decoded value:   006fd8ec

pointer PTR_GetTargetPos_00948530 = 006fd8ec;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32e904` | CTaskComplexEnterCar::GetTargetPos | CTaskComplexEnterCar | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6fd8ec` | CTaskComplexEnterCar::GetTargetPos | — | — | DATA | No |
