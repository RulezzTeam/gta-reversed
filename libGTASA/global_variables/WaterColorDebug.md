# Global `WaterColorDebug`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdbd09c` |
| **Type** | `RwRGBA` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** WaterLevel.cpp:1750

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: WaterColorDebug
// Address:  0xdbd09c
// Type:     RwRGBA
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  WaterLevel.cpp:1750


RwRGBA WaterColorDebug;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94dfb8` | — | — | DATA | No |
| `0x7bc2b8` | CWaterLevel::RenderWater | CWaterLevel | WRITE | No |
| `0x7be044` | CWaterLevel::RenderFlatWaterTriangle_OneLayer | CWaterLevel | READ | No |
