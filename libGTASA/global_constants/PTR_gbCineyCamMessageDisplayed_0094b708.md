# Global `PTR_gbCineyCamMessageDisplayed_0094b708`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b708` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `19 54 98 00 00 00 00 00`

**Decoded Value:** `00985419`

### C-like Declaration

```c
// Global Variable: PTR_gbCineyCamMessageDisplayed_0094b708
// Address:  0x94b708
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 19 54 98 00 00 00 00 00
// Decoded value:   00985419

pointer PTR_gbCineyCamMessageDisplayed_0094b708 = 00985419;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5b897c` | CCamera::ProcessObbeCinemaCameraTrain | CCamera | READ | No |
| `0x5b8b6c` | CCamera::ProcessObbeCinemaCameraCar | CCamera | READ | No |
| `0x5b831c` | CCamera::ProcessObbeCinemaCameraPlane | CCamera | READ | No |
| `0x5b8568` | CCamera::ProcessObbeCinemaCameraHeli | CCamera | READ | No |
| `0x5b0808` | CCam::Init | CCam | READ | No |
| `0x5b877c` | CCamera::ProcessObbeCinemaCameraBoat | CCamera | READ | No |
| `0x6763a0` | CSimpleVariablesSaveStructure::Extract | CSimpleVariablesSaveStructure | READ | No |
| `0x675fb4` | CSimpleVariablesSaveStructure::Construct | CSimpleVariablesSaveStructure | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x985419` | — | — | — | DATA | No |
