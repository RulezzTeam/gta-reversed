# Global `PTR_SetVehicleAtomicVisibilityCB_0094d578`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d578` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `0c c2 7a 00 00 00 00 00`

**Decoded Value:** `007ac20c`

### C-like Declaration

```c
// Global Variable: PTR_SetVehicleAtomicVisibilityCB_0094d578
// Address:  0x94d578
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 0c c2 7a 00 00 00 00 00
// Decoded value:   007ac20c

pointer PTR_SetVehicleAtomicVisibilityCB_0094d578 = 007ac20c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7b04bc` | CVehicle::AddReplacementUpgrade | CVehicle | READ | No |
| `0x7b06c4` | CVehicle::AddUpgrade | CVehicle | READ | No |
| `0x7ac26c` | SetVehicleAtomicVisibilityCB | — | READ | No |
| `0x7ac2cc` | CVehicle::SetComponentVisibility | CVehicle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7ac20c` | SetVehicleAtomicVisibilityCB | — | — | DATA | No |
