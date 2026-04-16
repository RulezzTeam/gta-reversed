# Global `GenPlane_Active`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98dc1c` |
| **Type** | `bool` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** Planes.h:120

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `01`

**Decoded Value:** `True`

### C-like Declaration

```c
// Global Variable: GenPlane_Active
// Address:  0x98dc1c
// Type:     bool
// Size:     1 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Planes.h:120

// Raw bytes (hex): 01
// Decoded value:   True

bool GenPlane_Active = True;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94acf8` | — | — | DATA | No |
| `0x79d500` | CPlane::SwitchAmbientPlanes | CPlane | READ | No |
| `0x79d594` | CPlane::SwitchAmbientPlanes | CPlane | WRITE | No |
| `0x79d4d4` | CPlane::InitPlaneGenerationAndRemoval | CPlane | WRITE | No |
| `0x79c938` | CPlane::DoPlaneGenerationAndRemoval | CPlane | READ | No |
