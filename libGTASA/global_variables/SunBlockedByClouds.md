# Global `SunBlockedByClouds`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdc6a70` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** Coronas.h:109

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: SunBlockedByClouds
// Address:  0xdc6a70
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Coronas.h:109


bool SunBlockedByClouds;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951e90` | — | — | DATA | No |
| `0x7c2b40` | CClouds::Render | CClouds | WRITE | No |
| `0x7c5a10` | CRegisteredCorona::Update | CRegisteredCorona | READ | No |
