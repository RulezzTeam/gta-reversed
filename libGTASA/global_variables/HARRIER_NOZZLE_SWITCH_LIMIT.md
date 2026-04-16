# Global `HARRIER_NOZZLE_SWITCH_LIMIT`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98dc26` |
| **Type** | `int16` |
| **Section** | `.data` |
| **Base Type** | `sword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** Planes.h:131

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `b8 0b`

**Decoded Value:** `0xbb8`

### C-like Declaration

```c
// Global Variable: HARRIER_NOZZLE_SWITCH_LIMIT
// Address:  0x98dc26
// Type:     int16
// Base type: sword
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Planes.h:131

// Raw bytes (hex): b8 0b
// Decoded value:   0xbb8

sword HARRIER_NOZZLE_SWITCH_LIMIT = 0xbb8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94cf10` | — | — | DATA | No |
| `0x79b654` | CPlane::PreRender | CPlane | READ | No |
| `0x79a8f0` | CPlane::ProcessFlyingCarStuff | CPlane | READ | No |
