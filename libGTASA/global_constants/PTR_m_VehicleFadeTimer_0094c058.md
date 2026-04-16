# Global `PTR_m_VehicleFadeTimer_0094c058`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c058` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a4 0d d2 00 00 00 00 00`

**Decoded Value:** `00d20da4`

### C-like Declaration

```c
// Global Variable: PTR_m_VehicleFadeTimer_0094c058
// Address:  0x94c058
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a4 0d d2 00 00 00 00 00
// Decoded value:   00d20da4

pointer PTR_m_VehicleFadeTimer_0094c058 = 00d20da4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x61bfd0` | CHud::ReInitialise | CHud | READ | No |
| `0x61dd98` | CHud::DrawVehicleName | CHud | READ | No |
| `0x61dd34` | CHud::DrawVehicleName | CHud | READ | No |
| `0x61dcd4` | CHud::DrawVehicleName | CHud | READ | No |
| `0x61dca4` | CHud::DrawVehicleName | CHud | READ | No |
| `0x61dc2c` | CHud::DrawVehicleName | CHud | READ | No |
| `0x61dbcc` | CHud::DrawVehicleName | CHud | READ | No |
| `0x61c1fc` | CHud::GetRidOfAllHudMessages | CHud | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd20da4` | — | — | — | DATA | No |
