# Global `m_iNumIPLItems`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd45b40` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** ColAccel.h:118

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_iNumIPLItems
// Address:  0xd45b40
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ColAccel.h:118


sdword m_iNumIPLItems;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 15 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950d48` | — | — | DATA | No |
| `0x6519e8` | CColAccel::cacheIPLSection | CColAccel | READ | No |
| `0x651ab4` | CColAccel::cacheIPLSection | CColAccel | READ | No |
| `0x651ac4` | CColAccel::cacheIPLSection | CColAccel | WRITE | No |
| `0x651af0` | CColAccel::cacheIPLSection | CColAccel | READ | No |
| `0x651c40` | CColAccel::addIPLEntity | CColAccel | READ | No |
| `0x651c58` | CColAccel::addIPLEntity | CColAccel | READ | No |
| `0x651c60` | CColAccel::addIPLEntity | CColAccel | WRITE | No |
| `0x651490` | CColAccel::startCache | CColAccel | PARAM | No |
| `0x651498` | CColAccel::startCache | CColAccel | READ | No |
| `0x6514e4` | CColAccel::startCache | CColAccel | WRITE | No |
| `0x6513cc` | CColAccel::startCache | CColAccel | WRITE | No |
| `0x651634` | CColAccel::endCache | CColAccel | PARAM | No |
| `0x651640` | CColAccel::endCache | CColAccel | READ | No |
