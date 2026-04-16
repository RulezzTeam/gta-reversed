# Global `aCarsInSafeHouse`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa855b8` |
| **Type** | `CStoredCar[20][4]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 5120 bytes |

## Comments

**EOL Comment:** garages.h:320

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: aCarsInSafeHouse
// Address:  0xa855b8
// Type:     CStoredCar[20][4]
// Size:     5120 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  garages.h:320


CStoredCar[20][4] aCarsInSafeHouse;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a0b0` | — | — | DATA | No |
| `0x4da974` | CGarages::StoreCarInNearestImpoundingGarage | CGarages | DATA | No |
| `0x4da544` | CGarages::CloseHideOutGaragesBeforeSave | CGarages | PARAM | No |
| `0x67d2f4` | CGarages::Load | CGarages | PARAM | No |
| `0x67d024` | CGarages::Save | CGarages | READ | No |
| `0x4d4eec` | CGarage::Update | CGarage | PARAM | No |
| `0x4d58a8` | CGarage::Update | CGarage | PARAM | No |
| `0x4d5878` | CGarage::Update | CGarage | PARAM | No |
| `0x4d5d4c` | CGarage::Update | CGarage | PARAM | No |
| `0x4d5df4` | CGarage::Update | CGarage | PARAM | No |
