# Global `m_iplDefs`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd45b50` |
| **Type** | `IplDef *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** ColAccel.h:122

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_iplDefs
// Address:  0xd45b50
// Type:     IplDef *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ColAccel.h:122


IplDef * m_iplDefs;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a378` | — | — | DATA | No |
| `0x651958` | CColAccel::getIplDef | CColAccel | READ | No |
| `0x651920` | CColAccel::setIplDef | CColAccel | READ | No |
| `0x651260` | CColAccel::startCache | CColAccel | WRITE | No |
| `0x651440` | CColAccel::startCache | CColAccel | READ | No |
| `0x6515e4` | CColAccel::endCache | CColAccel | READ | No |
| `0x6516b4` | CColAccel::endCache | CColAccel | READ | No |
| `0x6516c8` | CColAccel::endCache | CColAccel | WRITE | No |
