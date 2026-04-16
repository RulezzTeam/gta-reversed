# Global `mp_caccColItems`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd45b28` |
| **Type** | `CColAccelItem *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** ColAccel.h:113

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: mp_caccColItems
// Address:  0xd45b28
// Type:     CColAccelItem *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ColAccel.h:113


CColAccelItem * mp_caccColItems;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950900` | — | — | DATA | No |
| `0x65140c` | CColAccel::startCache | CColAccel | WRITE | No |
| `0x651390` | CColAccel::startCache | CColAccel | WRITE | No |
| `0x651594` | CColAccel::endCache | CColAccel | READ | No |
| `0x651684` | CColAccel::endCache | CColAccel | READ | No |
| `0x651690` | CColAccel::endCache | CColAccel | WRITE | No |
| `0x651718` | CColAccel::addCacheCol | CColAccel | READ | No |
| `0x6517b8` | CColAccel::cacheLoadCol | CColAccel | READ | No |
| `0x6517d8` | CColAccel::cacheLoadCol | CColAccel | READ | No |
| `0x651820` | CColAccel::cacheLoadCol | CColAccel | READ | No |
