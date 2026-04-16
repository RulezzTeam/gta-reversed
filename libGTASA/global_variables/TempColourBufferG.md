# Global `TempColourBufferG`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdbd8a0` |
| **Type** | `UInt8[2048]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 2048 bytes |

## Comments

**EOL Comment:** WaterLevel.cpp:2777

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: TempColourBufferG
// Address:  0xdbd8a0
// Type:     UInt8[2048]
// Size:     2048 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  WaterLevel.cpp:2777


UInt8[2048] TempColourBufferG;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b8a0` | — | — | DATA | No |
| `0x7bece8` | CWaterLevel::RenderHighDetailWaterRectangle_OneLayer | CWaterLevel | WRITE | No |
| `0x7bed3c` | CWaterLevel::RenderHighDetailWaterRectangle_OneLayer | CWaterLevel | DATA | No |
| `0x7bdcb0` | CWaterLevel::RenderHighDetailWaterTriangle_OneLayer | CWaterLevel | WRITE | No |
| `0x7bdae4` | CWaterLevel::RenderHighDetailWaterTriangle_OneLayer | CWaterLevel | DATA | No |
