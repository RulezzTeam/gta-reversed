# Global `PTR_GetWheelPosn_00940090`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940090` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `68 fb 55 00 00 00 00 00`

**Decoded Value:** `0055fb68`

### C-like Declaration

```c
// Global Variable: PTR_GetWheelPosn_00940090
// Address:  0x940090
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 68 fb 55 00 00 00 00 00
// Decoded value:   0055fb68

pointer PTR_GetWheelPosn_00940090 = 0055fb68;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31dfc4` | CVehicleModelInfo::GetWheelPosn | CVehicleModelInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x55fb68` | CVehicleModelInfo::GetWheelPosn | — | — | DATA | No |
