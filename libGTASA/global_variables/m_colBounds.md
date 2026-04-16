# Global `m_colBounds`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd45b58` |
| **Type** | `CColDefAccelItem *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** ColAccel.h:123

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_colBounds
// Address:  0xd45b58
// Type:     CColDefAccelItem *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ColAccel.h:123


CColDefAccelItem * m_colBounds;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d020` | — | — | DATA | No |
| `0x651878` | CColAccel::addColDef | CColAccel | READ | No |
| `0x6518cc` | CColAccel::getColDef | CColAccel | READ | No |
| `0x6512ac` | CColAccel::startCache | CColAccel | WRITE | No |
| `0x65146c` | CColAccel::startCache | CColAccel | READ | No |
| `0x651618` | CColAccel::endCache | CColAccel | READ | No |
| `0x6516cc` | CColAccel::endCache | CColAccel | READ | No |
| `0x6516d8` | CColAccel::endCache | CColAccel | WRITE | No |
