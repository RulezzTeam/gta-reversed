# Global `m_iNumColBounds`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd45b60` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** ColAccel.h:124

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_iNumColBounds
// Address:  0xd45b60
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ColAccel.h:124


sdword m_iNumColBounds;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94fdd8` | — | — | DATA | No |
| `0x65187c` | CColAccel::addColDef | CColAccel | READ | No |
| `0x6518b0` | CColAccel::addColDef | CColAccel | WRITE | No |
| `0x6518d0` | CColAccel::getColDef | CColAccel | READ | No |
| `0x651908` | CColAccel::getColDef | CColAccel | WRITE | No |
| `0x651460` | CColAccel::startCache | CColAccel | PARAM | No |
| `0x651468` | CColAccel::startCache | CColAccel | READ | No |
| `0x6514e8` | CColAccel::startCache | CColAccel | WRITE | No |
| `0x6515fc` | CColAccel::endCache | CColAccel | PARAM | No |
| `0x651608` | CColAccel::endCache | CColAccel | READ | No |
