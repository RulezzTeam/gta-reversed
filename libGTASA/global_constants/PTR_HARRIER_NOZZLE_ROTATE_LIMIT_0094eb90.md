# Global `PTR_HARRIER_NOZZLE_ROTATE_LIMIT_0094eb90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94eb90` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `24 dc 98 00 00 00 00 00`

**Decoded Value:** `0098dc24`

### C-like Declaration

```c
// Global Variable: PTR_HARRIER_NOZZLE_ROTATE_LIMIT_0094eb90
// Address:  0x94eb90
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 24 dc 98 00 00 00 00 00
// Decoded value:   0098dc24

pointer PTR_HARRIER_NOZZLE_ROTATE_LIMIT_0094eb90 = 0098dc24;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x79b36c` | CPlane::PreRender | CPlane | READ | No |
| `0x799be4` | CPlane::ProcessControlInputs | CPlane | READ | No |
| `0x799d04` | CPlane::ProcessControlInputs | CPlane | READ | No |
| `0x799c94` | CPlane::ProcessControlInputs | CPlane | READ | No |
| `0x7a9af8` | CVehicle::FlyingControl | CVehicle | READ | No |
| `0x7aa494` | CVehicle::FlyingControl | CVehicle | READ | No |
| `0x799274` | CPlane::CPlane | CPlane | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98dc24` | — | — | — | DATA | No |
