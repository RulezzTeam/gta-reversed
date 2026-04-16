# Global `PTR_GetVehicleAppearance_00943348`

| Property | Value |
| -------- | ----- |
| **Address** | `0x943348` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `dc 65 7a 00 00 00 00 00`

**Decoded Value:** `007a65dc`

### C-like Declaration

```c
// Global Variable: PTR_GetVehicleAppearance_00943348
// Address:  0x943348
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): dc 65 7a 00 00 00 00 00
// Decoded value:   007a65dc

pointer PTR_GetVehicleAppearance_00943348 = 007a65dc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x324534` | CVehicle::GetVehicleAppearance | CVehicle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7a65dc` | CVehicle::GetVehicleAppearance | — | — | DATA | No |
