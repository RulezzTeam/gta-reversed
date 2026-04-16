# Global `PTR_StoreMatrixForMirror_0094fbe0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94fbe0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b8 b9 cb 00 00 00 00 00`

**Decoded Value:** `00cbb9b8`

### C-like Declaration

```c
// Global Variable: PTR_StoreMatrixForMirror_0094fbe0
// Address:  0x94fbe0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b8 b9 cb 00 00 00 00 00
// Decoded value:   00cbb9b8

pointer PTR_StoreMatrixForMirror_0094fbe0 = 00cbb9b8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5bd17c` | CCamera::RestoreCameraAfterMirror | CCamera | READ | No |
| `0x334b54` | _GLOBAL__sub_I_Camera.cpp | — | READ | No |
| `0x5bcfec` | CCamera::SetCameraUpForMirror | CCamera | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcbb9b8` | — | — | — | DATA | No |
