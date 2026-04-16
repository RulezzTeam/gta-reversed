# Global `PTR_m_pLastVehicleName_0094e150`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e150` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `98 0d d2 00 00 00 00 00`

**Decoded Value:** `00d20d98`

### C-like Declaration

```c
// Global Variable: PTR_m_pLastVehicleName_0094e150
// Address:  0x94e150
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 98 0d d2 00 00 00 00 00
// Decoded value:   00d20d98

pointer PTR_m_pLastVehicleName_0094e150 = 00d20d98;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x61bfac` | CHud::ReInitialise | CHud | READ | No |
| `0x61db74` | CHud::DrawVehicleName | CHud | READ | No |
| `0x61dbd0` | CHud::DrawVehicleName | CHud | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd20d98` | — | — | — | DATA | No |
