# Global `HARRIER_NOZZLE_ROTATERATE`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98dc38` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Planes.cpp:356

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 c8 41`

**Decoded Value:** `25`

### C-like Declaration

```c
// Global Variable: HARRIER_NOZZLE_ROTATERATE
// Address:  0x98dc38
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Planes.cpp:356

// Raw bytes (hex): 00 00 c8 41
// Decoded value:   25

float HARRIER_NOZZLE_ROTATERATE = 25;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94cff0` | — | — | DATA | No |
| `0x799bdc` | CPlane::ProcessControlInputs | CPlane | READ | No |
| `0x799c48` | CPlane::ProcessControlInputs | CPlane | READ | No |
| `0x799c88` | CPlane::ProcessControlInputs | CPlane | READ | No |
