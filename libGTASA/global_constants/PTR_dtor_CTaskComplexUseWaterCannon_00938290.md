# Global `PTR_~CTaskComplexUseWaterCannon_00938290`

| Property | Value |
| -------- | ----- |
| **Address** | `0x938290` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `f0 43 72 00 00 00 00 00`

**Decoded Value:** `007243f0`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskComplexUseWaterCannon_00938290
// Address:  0x938290
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): f0 43 72 00 00 00 00 00
// Decoded value:   007243f0

pointer PTR_~CTaskComplexUseWaterCannon_00938290 = 007243f0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x723a88` | CTaskComplexDriveFireTruck::CreateNextSubTask | CTaskComplexDriveFireTruck | DATA | No |
| `0x723b7c` | CTaskComplexDriveFireTruck::CreateSubTask | CTaskComplexDriveFireTruck | DATA | No |
| `0x724ee4` | CTaskComplexUseWaterCannon::Clone | CTaskComplexUseWaterCannon | DATA | No |
| `0x7243e0` | CTaskComplexUseWaterCannon::CTaskComplexUseWaterCannon | CTaskComplexUseWaterCannon | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7243f0` | CTaskComplexUseWaterCannon::~CTaskComplexUseWaterCannon | — | — | DATA | No |
