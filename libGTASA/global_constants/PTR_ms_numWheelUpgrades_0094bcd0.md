# Global `PTR_ms_numWheelUpgrades_0094bcd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94bcd0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `28 da c8 00 00 00 00 00`

**Decoded Value:** `00c8da28`

### C-like Declaration

```c
// Global Variable: PTR_ms_numWheelUpgrades_0094bcd0
// Address:  0x94bcd0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 28 da c8 00 00 00 00 00
// Decoded value:   00c8da28

pointer PTR_ms_numWheelUpgrades_0094bcd0 = 00c8da28;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x658330` | CVehicleModelInfo::LoadVehicleUpgrades | CVehicleModelInfo | READ | No |
| `0x560700` | CVehicleModelInfo::AddWheelUpgrade | CVehicleModelInfo | READ | No |
| `0x560734` | CVehicleModelInfo::GetNumWheelUpgrades | CVehicleModelInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xc8da28` | — | — | — | DATA | No |
