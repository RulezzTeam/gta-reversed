# Global `m_iNumColItems`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd45b30` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** ColAccel.h:114

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_iNumColItems
// Address:  0xd45b30
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ColAccel.h:114


sdword m_iNumColItems;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c678` | — | — | DATA | No |
| `0x6512e0` | CColAccel::startCache | CColAccel | PARAM | No |
| `0x6512e8` | CColAccel::startCache | CColAccel | READ | No |
| `0x651328` | CColAccel::startCache | CColAccel | READ | No |
| `0x651578` | CColAccel::endCache | CColAccel | PARAM | No |
| `0x651584` | CColAccel::endCache | CColAccel | READ | No |
| `0x65171c` | CColAccel::addCacheCol | CColAccel | READ | No |
| `0x651758` | CColAccel::addCacheCol | CColAccel | WRITE | No |
| `0x651794` | CColAccel::cacheLoadCol | CColAccel | READ | No |
| `0x651834` | CColAccel::cacheLoadCol | CColAccel | READ | No |
