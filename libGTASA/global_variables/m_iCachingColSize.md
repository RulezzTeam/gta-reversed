# Global `m_iCachingColSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd45b34` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** ColAccel.h:115

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_iCachingColSize
// Address:  0xd45b34
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ColAccel.h:115


sdword m_iCachingColSize;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b090` | — | — | DATA | No |
| `0x651218` | CColAccel::startCache | CColAccel | WRITE | No |
| `0x651338` | CColAccel::startCache | CColAccel | READ | No |
