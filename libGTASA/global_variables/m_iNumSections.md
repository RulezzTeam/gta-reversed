# Global `m_iNumSections`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd45b44` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** ColAccel.h:121

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_iNumSections
// Address:  0xd45b44
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ColAccel.h:121


sdword m_iNumSections;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94eda8` | — | — | DATA | No |
| `0x6519dc` | CColAccel::cacheIPLSection | CColAccel | READ | No |
| `0x651abc` | CColAccel::cacheIPLSection | CColAccel | READ | No |
| `0x651b10` | CColAccel::cacheIPLSection | CColAccel | WRITE | No |
| `0x651af8` | CColAccel::cacheIPLSection | CColAccel | READ | No |
| `0x651b00` | CColAccel::cacheIPLSection | CColAccel | READ | No |
| `0x651424` | CColAccel::startCache | CColAccel | PARAM | No |
| `0x65142c` | CColAccel::startCache | CColAccel | READ | No |
| `0x6514e0` | CColAccel::startCache | CColAccel | WRITE | No |
| `0x6515b0` | CColAccel::endCache | CColAccel | PARAM | No |
| `0x6515bc` | CColAccel::endCache | CColAccel | READ | No |
