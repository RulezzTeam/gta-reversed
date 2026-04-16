# Global `GenPlane_Status`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdb2fd0` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Planes.h:117

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: GenPlane_Status
// Address:  0xdb2fd0
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Planes.h:117


sdword GenPlane_Status;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 13 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f888` | — | — | DATA | No |
| `0x79d4cc` | CPlane::InitPlaneGenerationAndRemoval | CPlane | WRITE | No |
| `0x79c9d0` | CPlane::DoPlaneGenerationAndRemoval | CPlane | READ | No |
| `0x79cc58` | CPlane::DoPlaneGenerationAndRemoval | CPlane | WRITE | No |
| `0x79cc68` | CPlane::DoPlaneGenerationAndRemoval | CPlane | READ | No |
| `0x79cc74` | CPlane::DoPlaneGenerationAndRemoval | CPlane | READ | No |
| `0x79cce0` | CPlane::DoPlaneGenerationAndRemoval | CPlane | WRITE | No |
| `0x79d350` | CPlane::DoPlaneGenerationAndRemoval | CPlane | READ | No |
| `0x79d4a8` | CPlane::DoPlaneGenerationAndRemoval | CPlane | WRITE | No |
| `0x79ccc0` | CPlane::DoPlaneGenerationAndRemoval | CPlane | READ | No |
| `0x79d344` | CPlane::DoPlaneGenerationAndRemoval | CPlane | WRITE | No |
| `0x79d214` | CPlane::DoPlaneGenerationAndRemoval | CPlane | WRITE | No |
