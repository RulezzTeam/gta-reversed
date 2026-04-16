# Global `m_iCacheState`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd45b20` |
| **Type** | `CacheState` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** ColAccel.h:110

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_iCacheState
// Address:  0xd45b20
// Type:     CacheState
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ColAccel.h:110


CacheState m_iCacheState;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d820` | — | — | DATA | No |
| `0x6519b0` | CColAccel::cacheIPLSection | CColAccel | READ | No |
| `0x651b38` | CColAccel::addIPLEntity | CColAccel | READ | No |
| `0x6514fc` | CColAccel::startCache | CColAccel | WRITE | No |
| `0x6513d0` | CColAccel::startCache | CColAccel | WRITE | No |
| `0x65154c` | CColAccel::endCache | CColAccel | READ | No |
| `0x651524` | CColAccel::isCacheLoading | CColAccel | READ | No |
| `0x6516e4` | CColAccel::endCache | CColAccel | WRITE | No |
| `0x6516f8` | CColAccel::addCacheCol | CColAccel | READ | No |
| `0x651780` | CColAccel::cacheLoadCol | CColAccel | READ | No |
