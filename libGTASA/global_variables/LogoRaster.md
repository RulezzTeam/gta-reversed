# Global `LogoRaster`

| Property | Value |
| -------- | ----- |
| **Address** | `0x99a350` |
| **Type** | `RwRaster *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** bacamval.cpp:44

**Plate Comment:** LogoRaster

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: LogoRaster
// Address:  0x99a350
// Type:     RwRaster *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  bacamval.cpp:44


RwRaster * LogoRaster;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x36e2d8` | _rwCameraValOpen | — | READ | No |
| `0x36e400` | _rwCameraValOpen | — | WRITE | No |
| `0x36e43c` | _rwCameraValClose | — | READ | No |
| `0x36e448` | _rwCameraValClose | — | WRITE | No |
| `0x36e5d0` | _rwCameraValRender | — | READ | No |
