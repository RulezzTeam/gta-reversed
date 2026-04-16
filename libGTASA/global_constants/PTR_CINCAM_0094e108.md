# Global `PTR_CINCAM_0094e108`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e108` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `10 54 98 00 00 00 00 00`

**Decoded Value:** `00985410`

### C-like Declaration

```c
// Global Variable: PTR_CINCAM_0094e108
// Address:  0x94e108
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 10 54 98 00 00 00 00 00
// Decoded value:   00985410

pointer PTR_CINCAM_0094e108 = 00985410;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5b8ac8` | CCamera::ProcessObbeCinemaCameraTrain | CCamera | READ | No |
| `0x5b8cb8` | CCamera::ProcessObbeCinemaCameraCar | CCamera | READ | No |
| `0x5b847c` | CCamera::ProcessObbeCinemaCameraPlane | CCamera | READ | No |
| `0x5b86dc` | CCamera::ProcessObbeCinemaCameraHeli | CCamera | READ | No |
| `0x5b87a4` | CCamera::ProcessObbeCinemaCameraBoat | CCamera | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x985410` | — | — | — | DATA | No |
