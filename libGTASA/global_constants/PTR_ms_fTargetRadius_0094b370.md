# Global `PTR_ms_fTargetRadius_0094b370`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b370` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `38 fc 85 00 00 00 00 00`

**Decoded Value:** `0085fc38`

### C-like Declaration

```c
// Global Variable: PTR_ms_fTargetRadius_0094b370
// Address:  0x94b370
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 38 fc 85 00 00 00 00 00
// Decoded value:   0085fc38

pointer PTR_ms_fTargetRadius_0094b370 = 0085fc38;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6ff150` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | READ | No |
| `0x6fe680` | CTaskComplexEnterCar::CreateSubTask | CTaskComplexEnterCar | READ | No |
| `0x6fe1b4` | CTaskComplexEnterCar::CreateFirstSubTask | CTaskComplexEnterCar | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x85fc38` | — | — | — | DATA | No |
