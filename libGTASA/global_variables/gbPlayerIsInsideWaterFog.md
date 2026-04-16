# Global `gbPlayerIsInsideWaterFog`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdbe8b8` |
| **Type** | `undefined1` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments


**Plate Comment:** gbPlayerIsInsideWaterFog

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gbPlayerIsInsideWaterFog
// Address:  0xdbe8b8
// Type:     undefined1
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)


undefined1 gbPlayerIsInsideWaterFog;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7c030c` | CWaterLevel::RenderWaterFog | CWaterLevel | READ | No |
| `0x7c03f4` | CWaterLevel::RenderWaterFog | CWaterLevel | WRITE | No |
| `0x7c03e8` | CWaterLevel::RenderWaterFog | CWaterLevel | WRITE | No |
| `0x7be728` | CWaterLevel::SetUpWaterFog | CWaterLevel | WRITE | No |
