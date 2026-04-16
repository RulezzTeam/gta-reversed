# Global `PTR_m_pVehicleName_0094de30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94de30` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `90 0d d2 00 00 00 00 00`

**Decoded Value:** `00d20d90`

### C-like Declaration

```c
// Global Variable: PTR_m_pVehicleName_0094de30
// Address:  0x94de30
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 90 0d d2 00 00 00 00 00
// Decoded value:   00d20d90

pointer PTR_m_pVehicleName_0094de30 = 00d20d90;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x61bfa0` | CHud::ReInitialise | CHud | READ | No |
| `0x61db64` | CHud::DrawVehicleName | CHud | READ | No |
| `0x61c1d8` | CHud::GetRidOfAllHudMessages | CHud | READ | No |
| `0x61c51c` | CHud::SetVehicleName | CHud | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd20d90` | — | — | — | DATA | No |
