# Global `PLANE_ROC_PROP_SPEED`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98dc34` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Planes.h:136

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `0a d7 23 3c`

**Decoded Value:** `0.01000000`

### C-like Declaration

```c
// Global Variable: PLANE_ROC_PROP_SPEED
// Address:  0x98dc34
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Planes.h:136

// Raw bytes (hex): 0a d7 23 3c
// Decoded value:   0.01000000

float PLANE_ROC_PROP_SPEED = 0.01000000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d6c0` | — | — | DATA | No |
| `0x79a838` | CPlane::ProcessFlyingCarStuff | CPlane | READ | No |
| `0x78e014` | CBoat::ProcessControl | CBoat | READ | No |
