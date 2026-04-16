# Global `PTR_aCarsInSafeHouse_0094a0b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a0b0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b8 55 a8 00 00 00 00 00`

**Decoded Value:** `00a855b8`

### C-like Declaration

```c
// Global Variable: PTR_aCarsInSafeHouse_0094a0b0
// Address:  0x94a0b0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b8 55 a8 00 00 00 00 00
// Decoded value:   00a855b8

pointer PTR_aCarsInSafeHouse_0094a0b0 = 00a855b8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4d3eb4` | CGarages::Init | CGarages | READ | No |
| `0x4d4044` | CGarages::Init_AfterRestart | CGarages | READ | No |
| `0x4da924` | CGarages::StoreCarInNearestImpoundingGarage | CGarages | READ | No |
| `0x4da4e8` | CGarages::CloseHideOutGaragesBeforeSave | CGarages | READ | No |
| `0x4d8684` | CGarages::CountCarsInHideoutGarage | CGarages | READ | No |
| `0x67d2d8` | CGarages::Load | CGarages | READ | No |
| `0x67d00c` | CGarages::Save | CGarages | READ | No |
| `0x4d4ee0` | CGarage::Update | CGarage | READ | No |
| `0x4d5870` | CGarage::Update | CGarage | READ | No |
| `0x4d5d40` | CGarage::Update | CGarage | READ | No |
| `0x4d5df0` | CGarage::Update | CGarage | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa855b8` | — | — | — | DATA | No |
