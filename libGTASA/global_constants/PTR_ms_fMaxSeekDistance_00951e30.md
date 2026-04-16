# Global `PTR_ms_fMaxSeekDistance_00951e30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951e30` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `40 fc 85 00 00 00 00 00`

**Decoded Value:** `0085fc40`

### C-like Declaration

```c
// Global Variable: PTR_ms_fMaxSeekDistance_00951e30
// Address:  0x951e30
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 40 fc 85 00 00 00 00 00
// Decoded value:   0085fc40

pointer PTR_ms_fMaxSeekDistance_00951e30 = 0085fc40;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6ff158` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | READ | No |
| `0x6fe688` | CTaskComplexEnterCar::CreateSubTask | CTaskComplexEnterCar | READ | No |
| `0x6fe1bc` | CTaskComplexEnterCar::CreateFirstSubTask | CTaskComplexEnterCar | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x85fc40` | — | — | — | DATA | No |
