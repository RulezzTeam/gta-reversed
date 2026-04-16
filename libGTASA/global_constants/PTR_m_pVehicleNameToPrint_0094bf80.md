# Global `PTR_m_pVehicleNameToPrint_0094bf80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94bf80` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b0 0d d2 00 00 00 00 00`

**Decoded Value:** `00d20db0`

### C-like Declaration

```c
// Global Variable: PTR_m_pVehicleNameToPrint_0094bf80
// Address:  0x94bf80
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b0 0d d2 00 00 00 00 00
// Decoded value:   00d20db0

pointer PTR_m_pVehicleNameToPrint_0094bf80 = 00d20db0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x61bfb8` | CHud::ReInitialise | CHud | READ | No |
| `0x61ddd8` | CHud::DrawVehicleName | CHud | READ | No |
| `0x61df54` | CHud::DrawVehicleName | CHud | READ | No |
| `0x61dc3c` | CHud::DrawVehicleName | CHud | READ | No |
| `0x61c1e4` | CHud::GetRidOfAllHudMessages | CHud | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd20db0` | — | — | — | DATA | No |
