# Global `PTR_MI_NITRO_BOTTLE_SMALL_0094b330`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b330` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `08 63 98 00 00 00 00 00`

**Decoded Value:** `00986308`

### C-like Declaration

```c
// Global Variable: PTR_MI_NITRO_BOTTLE_SMALL_0094b330
// Address:  0x94b330
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 08 63 98 00 00 00 00 00
// Decoded value:   00986308

pointer PTR_MI_NITRO_BOTTLE_SMALL_0094b330 = 00986308;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x652ef8` | MatchAllModelStrings | — | READ | No |
| `0x7b02c8` | CVehicle::SetVehicleUpgradeFlags | CVehicle | READ | No |
| `0x7b0570` | CVehicle::GetUpgrade | CVehicle | READ | No |
| `0x7b0104` | CVehicle::AddVehicleUpgrade | CVehicle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x986308` | — | — | — | DATA | No |
