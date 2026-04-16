# Global `m_iSectionSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd45b48` |
| **Type** | `int32 *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** ColAccel.h:120

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_iSectionSize
// Address:  0xd45b48
// Type:     int32 *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ColAccel.h:120


int32 * m_iSectionSize;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x949f98` | — | — | DATA | No |
| `0x6519d8` | CColAccel::cacheIPLSection | CColAccel | READ | No |
| `0x651ab8` | CColAccel::cacheIPLSection | CColAccel | READ | No |
| `0x651af4` | CColAccel::cacheIPLSection | CColAccel | READ | No |
| `0x651228` | CColAccel::startCache | CColAccel | WRITE | No |
| `0x651430` | CColAccel::startCache | CColAccel | READ | No |
| `0x6515cc` | CColAccel::endCache | CColAccel | READ | No |
| `0x65169c` | CColAccel::endCache | CColAccel | READ | No |
| `0x6516b0` | CColAccel::endCache | CColAccel | WRITE | No |
