# Global `PTR_ms_iMaxSeekTime_009502b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9502b0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `44 fc 85 00 00 00 00 00`

**Decoded Value:** `0085fc44`

### C-like Declaration

```c
// Global Variable: PTR_ms_iMaxSeekTime_009502b0
// Address:  0x9502b0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 44 fc 85 00 00 00 00 00
// Decoded value:   0085fc44

pointer PTR_ms_iMaxSeekTime_009502b0 = 0085fc44;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x688638` | CTaskComplexGoToCarDoorAndStandStill::CreateTask | CTaskComplexGoToCarDoorAndStandStill | READ | No |
| `0x6ff15c` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | READ | No |
| `0x6fe68c` | CTaskComplexEnterCar::CreateSubTask | CTaskComplexEnterCar | READ | No |
| `0x6fe1c0` | CTaskComplexEnterCar::CreateFirstSubTask | CTaskComplexEnterCar | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x85fc44` | — | — | — | DATA | No |
