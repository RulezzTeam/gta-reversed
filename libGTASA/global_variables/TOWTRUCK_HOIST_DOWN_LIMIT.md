# Global `TOWTRUCK_HOIST_DOWN_LIMIT`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98cf08` |
| **Type** | `uint16` |
| **Section** | `.data` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** Automobile.cpp:147

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `20 4e`

**Decoded Value:** `0x4e20`

### C-like Declaration

```c
// Global Variable: TOWTRUCK_HOIST_DOWN_LIMIT
// Address:  0x98cf08
// Type:     uint16
// Base type: word
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Automobile.cpp:147

// Raw bytes (hex): 20 4e
// Decoded value:   0x4e20

word TOWTRUCK_HOIST_DOWN_LIMIT = 0x4e20;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f170` | — | — | DATA | No |
| `0x77be58` | CAutomobile::PreRender | CAutomobile | READ | No |
| `0x77bcc0` | CAutomobile::PreRender | CAutomobile | READ | No |
| `0x7b1a2c` | CVehicle::UpdateTractorLink | CVehicle | READ | No |
| `0x7b17b4` | CVehicle::UpdateTrailerLink | CVehicle | READ | No |
| `0x77f3d8` | CAutomobile::GetTowBarPos | CAutomobile | READ | No |
| `0x776d84` | CAutomobile::TowTruckControl | CAutomobile | READ | No |
| `0x776dd4` | CAutomobile::TowTruckControl | CAutomobile | READ | No |
| `0x776e24` | CAutomobile::TowTruckControl | CAutomobile | READ | No |
