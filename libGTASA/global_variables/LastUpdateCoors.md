# Global `LastUpdateCoors`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcba4d8` |
| **Type** | `CVector` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 12 bytes |

## Comments

**EOL Comment:** audiozones.cpp:55

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: LastUpdateCoors
// Address:  0xcba4d8
// Type:     CVector
// Size:     12 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  audiozones.cpp:55


CVector LastUpdateCoors;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b288` | — | — | DATA | No |
| `0x59bc34` | CAudioZones::Update | CAudioZones | READ | No |
| `0x59bc78` | CAudioZones::Update | CAudioZones | WRITE | No |
