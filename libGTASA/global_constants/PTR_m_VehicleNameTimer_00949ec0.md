# Global `PTR_m_VehicleNameTimer_00949ec0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x949ec0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a0 0d d2 00 00 00 00 00`

**Decoded Value:** `00d20da0`

### C-like Declaration

```c
// Global Variable: PTR_m_VehicleNameTimer_00949ec0
// Address:  0x949ec0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a0 0d d2 00 00 00 00 00
// Decoded value:   00d20da0

pointer PTR_m_VehicleNameTimer_00949ec0 = 00d20da0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x61bfc4` | CHud::ReInitialise | CHud | READ | No |
| `0x61dba0` | CHud::DrawVehicleName | CHud | READ | No |
| `0x61ddd0` | CHud::DrawVehicleName | CHud | READ | No |
| `0x61de38` | CHud::DrawVehicleName | CHud | READ | No |
| `0x61dc80` | CHud::DrawVehicleName | CHud | READ | No |
| `0x61dc0c` | CHud::DrawVehicleName | CHud | READ | No |
| `0x61dbc8` | CHud::DrawVehicleName | CHud | READ | No |
| `0x61c1f0` | CHud::GetRidOfAllHudMessages | CHud | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd20da0` | — | — | — | DATA | No |
