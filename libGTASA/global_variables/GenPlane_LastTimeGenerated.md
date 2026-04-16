# Global `GenPlane_LastTimeGenerated`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdb2fd8` |
| **Type** | `UInt32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Planes.h:119

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: GenPlane_LastTimeGenerated
// Address:  0xdb2fd8
// Type:     UInt32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Planes.h:119


dword GenPlane_LastTimeGenerated;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950b80` | — | — | DATA | No |
| `0x79d4d0` | CPlane::InitPlaneGenerationAndRemoval | CPlane | WRITE | No |
| `0x79cb94` | CPlane::DoPlaneGenerationAndRemoval | CPlane | READ | No |
| `0x79d3bc` | CPlane::DoPlaneGenerationAndRemoval | CPlane | READ | No |
| `0x79ccb0` | CPlane::DoPlaneGenerationAndRemoval | CPlane | READ | No |
| `0x79d310` | CPlane::DoPlaneGenerationAndRemoval | CPlane | READ | No |
| `0x79d218` | CPlane::DoPlaneGenerationAndRemoval | CPlane | WRITE | No |
