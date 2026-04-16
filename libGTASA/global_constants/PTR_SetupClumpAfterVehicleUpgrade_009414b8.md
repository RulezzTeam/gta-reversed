# Global `PTR_SetupClumpAfterVehicleUpgrade_009414b8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9414b8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a4 89 7c 00 00 00 00 00`

**Decoded Value:** `007c89a4`

### C-like Declaration

```c
// Global Variable: PTR_SetupClumpAfterVehicleUpgrade_009414b8
// Address:  0x9414b8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a4 89 7c 00 00 00 00 00
// Decoded value:   007c89a4

pointer PTR_SetupClumpAfterVehicleUpgrade_009414b8 = 007c89a4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x320814` | CCustomCarPlateMgr::SetupClumpAfterVehicleUpgrade | CCustomCarPlateMgr | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7c89a4` | CCustomCarPlateMgr::SetupClumpAfterVehicleUpgrade | — | — | DATA | No |
