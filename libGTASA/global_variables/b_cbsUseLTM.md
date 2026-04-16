# Global `b_cbsUseLTM`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98f5f4` |
| **Type** | `bool` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** handy.cpp:291

**Plate Comment:** b_cbsUseLTM

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `01`

**Decoded Value:** `True`

### C-like Declaration

```c
// Global Variable: b_cbsUseLTM
// Address:  0x98f5f4
// Type:     bool
// Size:     1 bytes
// Section:  .data
// Initialized: Yes
// Comment:  handy.cpp:291

// Raw bytes (hex): 01
// Decoded value:   True

bool b_cbsUseLTM = True;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7f5224` | RpClumpGetBoundingSphere | — | WRITE | No |
| `0x7f52b4` | RpClumpGetBoundingSphere | — | READ | No |
| `0x7f5348` | cbsCalcMeanBSphereCenterCB | — | READ | No |
| `0x7f5424` | cbsCalcMeanBSphereRadiusCB | — | READ | No |
