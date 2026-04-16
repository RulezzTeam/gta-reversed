# Global `Drunkness`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9f2168` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** mblur.h:93

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: Drunkness
// Address:  0x9f2168
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  mblur.h:93


float Drunkness;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951060` | — | — | DATA | No |
| `0x5bb7c4` | CCamera::Process | CCamera | READ | No |
| `0x5bb83c` | CCamera::Process | CCamera | READ | No |
| `0x5bb884` | CCamera::Process | CCamera | READ | No |
| `0x4910ec` | CMBlur::SetDrunkBlur | CMBlur | WRITE | No |
| `0x49110c` | CMBlur::ClearDrunkBlur | CMBlur | WRITE | No |
