# Global `bDrawingVitalStats`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd20d8e` |
| **Type** | `bool8` |
| **Section** | `.bss` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** hud.h:156

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bDrawingVitalStats
// Address:  0xd20d8e
// Type:     bool8
// Base type: uchar
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  hud.h:156


uchar bDrawingVitalStats;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94aa48` | — | — | DATA | No |
| `0x4c8b68` | CDarkel::DrawMessages | CDarkel | READ | No |
| `0x478d74` | CWidgetInfoFrame::Update | CWidgetInfoFrame | READ | No |
| `0x5e00a8` | CPad::GetGroupControlForward | CPad | READ | No |
| `0x5e01a4` | CPad::GroupControlForwardJustDown | CPad | READ | No |
| `0x5e0140` | CPad::GetGroupControlBack | CPad | READ | No |
| `0x5e01fc` | CPad::GroupControlBackJustDown | CPad | READ | No |
| `0x61f804` | CHud::Draw | CHud | READ | No |
| `0x61f8c0` | CHud::Draw | CHud | WRITE | No |
| `0x47f778` | CWidgetRacing::Update | CWidgetRacing | READ | No |
| `0x47c2c8` | CWidgetMissionTimers::Update | CWidgetMissionTimers | READ | No |
