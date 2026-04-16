# Global `PTR_DoVehicleLights_00946990`

| Property | Value |
| -------- | ----- |
| **Address** | `0x946990` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a4 50 7b 00 00 00 00 00`

**Decoded Value:** `007b50a4`

### C-like Declaration

```c
// Global Variable: PTR_DoVehicleLights_00946990
// Address:  0x946990
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a4 50 7b 00 00 00 00 00
// Decoded value:   007b50a4

pointer PTR_DoVehicleLights_00946990 = 007b50a4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32b1c4` | CVehicle::DoVehicleLights | CVehicle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7b50a4` | CVehicle::DoVehicleLights | — | — | DATA | No |
