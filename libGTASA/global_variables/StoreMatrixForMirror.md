# Global `StoreMatrixForMirror`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbb9b8` |
| **Type** | `CMatrix` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 80 bytes |

## Comments

**EOL Comment:** Camera.cpp:13337

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: StoreMatrixForMirror
// Address:  0xcbb9b8
// Type:     CMatrix
// Size:     80 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Camera.cpp:13337


CMatrix StoreMatrixForMirror;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94fbe0` | — | — | DATA | No |
| `0x5bd17c` | CCamera::RestoreCameraAfterMirror | CCamera | PARAM | No |
| `0x334b54` | _GLOBAL__sub_I_Camera.cpp | — | PARAM | No |
| `0x5bcfec` | CCamera::SetCameraUpForMirror | CCamera | PARAM | No |
