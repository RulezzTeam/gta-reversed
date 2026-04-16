# Global `TempColourBufferB`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdbe0a0` |
| **Type** | `UInt8[2048]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 2048 bytes |

## Comments

**EOL Comment:** WaterLevel.cpp:2778

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: TempColourBufferB
// Address:  0xdbe0a0
// Type:     UInt8[2048]
// Size:     2048 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  WaterLevel.cpp:2778


UInt8[2048] TempColourBufferB;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9514b0` | — | — | DATA | No |
| `0x7becf8` | CWaterLevel::RenderHighDetailWaterRectangle_OneLayer | CWaterLevel | WRITE | No |
| `0x7bed5c` | CWaterLevel::RenderHighDetailWaterRectangle_OneLayer | CWaterLevel | DATA | No |
| `0x7bdcb4` | CWaterLevel::RenderHighDetailWaterTriangle_OneLayer | CWaterLevel | WRITE | No |
| `0x7bdaec` | CWaterLevel::RenderHighDetailWaterTriangle_OneLayer | CWaterLevel | DATA | No |
