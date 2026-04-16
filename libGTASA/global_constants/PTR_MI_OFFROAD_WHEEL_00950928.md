# Global `PTR_MI_OFFROAD_WHEEL_00950928`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950928` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `04 63 98 00 00 00 00 00`

**Decoded Value:** `00986304`

### C-like Declaration

```c
// Global Variable: PTR_MI_OFFROAD_WHEEL_00950928
// Address:  0x950928
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 04 63 98 00 00 00 00 00
// Decoded value:   00986304

pointer PTR_MI_OFFROAD_WHEEL_00950928 = 00986304;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x652ee4` | MatchAllModelStrings | — | READ | No |
| `0x7b00d0` | CVehicle::AddVehicleUpgrade | CVehicle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x986304` | — | — | — | DATA | No |
