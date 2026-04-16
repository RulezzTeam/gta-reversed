# Global `ms_WaterFog`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdbcd14` |
| **Type** | `waterFog` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 840 bytes |

## Comments

**EOL Comment:** WaterLevel.h:278

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_WaterFog
// Address:  0xdbcd14
// Type:     waterFog
// Size:     840 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  WaterLevel.h:278


waterFog ms_WaterFog;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d370` | — | — | DATA | No |
| `0x7c04f8` | CWaterLevel::RenderWaterFog | CWaterLevel | READ | No |
| `0x7be744` | CWaterLevel::SetUpWaterFog | CWaterLevel | DATA | No |
