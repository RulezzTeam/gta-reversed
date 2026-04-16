# Global `bDoQuadDamping`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98dc5c` |
| **Type** | `bool` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** QuadBike.cpp:109

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `01`

**Decoded Value:** `True`

### C-like Declaration

```c
// Global Variable: bDoQuadDamping
// Address:  0x98dc5c
// Type:     bool
// Size:     1 bytes
// Section:  .data
// Initialized: Yes
// Comment:  QuadBike.cpp:109

// Raw bytes (hex): 01
// Decoded value:   True

bool bDoQuadDamping = True;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e0f0` | — | — | DATA | No |
| `0x79db78` | CQuadBike::ProcessControl | CQuadBike | READ | No |
