# Global `PTR_TOWTRUCK_HOIST_DOWN_LIMIT_0094f170`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f170` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `08 cf 98 00 00 00 00 00`

**Decoded Value:** `0098cf08`

### C-like Declaration

```c
// Global Variable: PTR_TOWTRUCK_HOIST_DOWN_LIMIT_0094f170
// Address:  0x94f170
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 08 cf 98 00 00 00 00 00
// Decoded value:   0098cf08

pointer PTR_TOWTRUCK_HOIST_DOWN_LIMIT_0094f170 = 0098cf08;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x77be48` | CAutomobile::PreRender | CAutomobile | READ | No |
| `0x77bcb0` | CAutomobile::PreRender | CAutomobile | READ | No |
| `0x7b1a24` | CVehicle::UpdateTractorLink | CVehicle | READ | No |
| `0x7b17ac` | CVehicle::UpdateTrailerLink | CVehicle | READ | No |
| `0x77f3c8` | CAutomobile::GetTowBarPos | CAutomobile | READ | No |
| `0x776d74` | CAutomobile::TowTruckControl | CAutomobile | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98cf08` | — | — | — | DATA | No |
