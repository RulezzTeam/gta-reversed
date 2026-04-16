# Global `fAvoidTweakFOV`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9858c4` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:8771

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `33 33 93 3f`

**Decoded Value:** `1.150000`

### C-like Declaration

```c
// Global Variable: fAvoidTweakFOV
// Address:  0x9858c4
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Camera.cpp:8771

// Raw bytes (hex): 33 33 93 3f
// Decoded value:   1.150000

float fAvoidTweakFOV = 1.150000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e220` | — | — | DATA | No |
| `0x5b3c18` | CCamera::AvoidTheGeometry | CCamera | READ | No |
