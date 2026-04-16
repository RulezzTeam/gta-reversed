# Global `PTR_vtable_009512f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9512f0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `80 82 93 00 00 00 00 00`

**Decoded Value:** `00938280`

### C-like Declaration

```c
// Global Variable: PTR_vtable_009512f0
// Address:  0x9512f0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 80 82 93 00 00 00 00 00
// Decoded value:   00938280

pointer PTR_vtable_009512f0 = 00938280;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x723a7c` | CTaskComplexDriveFireTruck::CreateNextSubTask | CTaskComplexDriveFireTruck | READ | No |
| `0x723b70` | CTaskComplexDriveFireTruck::CreateSubTask | CTaskComplexDriveFireTruck | READ | No |
| `0x724ed4` | CTaskComplexUseWaterCannon::Clone | CTaskComplexUseWaterCannon | READ | No |
| `0x7243d4` | CTaskComplexUseWaterCannon::CTaskComplexUseWaterCannon | CTaskComplexUseWaterCannon | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x938280` | — | — | — | DATA | No |
