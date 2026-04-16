# Global `m_iCachingIPLSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98b7b8` |
| **Type** | `int32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** ColAccel.h:119

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `20 4e 00 00`

**Decoded Value:** `0x4e20`

### C-like Declaration

```c
// Global Variable: m_iCachingIPLSize
// Address:  0x98b7b8
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ColAccel.h:119

// Raw bytes (hex): 20 4e 00 00
// Decoded value:   0x4e20

sdword m_iCachingIPLSize = 0x4e20;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d6f0` | — | — | DATA | No |
| `0x651388` | CColAccel::startCache | CColAccel | READ | No |
