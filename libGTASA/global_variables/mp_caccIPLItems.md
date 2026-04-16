# Global `mp_caccIPLItems`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd45b38` |
| **Type** | `CIplAccelItem *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** ColAccel.h:117

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: mp_caccIPLItems
// Address:  0xd45b38
// Type:     CIplAccelItem *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ColAccel.h:117


CIplAccelItem * mp_caccIPLItems;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951938` | — | — | DATA | No |
| `0x651a6c` | CColAccel::cacheIPLSection | CColAccel | READ | No |
| `0x651c3c` | CColAccel::addIPLEntity | CColAccel | READ | No |
| `0x6514d4` | CColAccel::startCache | CColAccel | WRITE | No |
| `0x6513c8` | CColAccel::startCache | CColAccel | WRITE | No |
| `0x651650` | CColAccel::endCache | CColAccel | READ | No |
| `0x65166c` | CColAccel::endCache | CColAccel | READ | No |
| `0x651678` | CColAccel::endCache | CColAccel | WRITE | No |
