# Global `DAT_0083ac8c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83ac8c` |
| **Type** | `undefined4` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `00 00 d2 43`

**Decoded Value:** `0x43d20000`

### C-like Declaration

```c
// Global Variable: DAT_0083ac8c
// Address:  0x83ac8c
// Type:     undefined4
// Size:     4 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 00 00 d2 43
// Decoded value:   0x43d20000

undefined4 DAT_0083ac8c = 0x43d20000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x48b674` | CCustomBuildingRenderer::UpdateDayNightBalanceParam | CCustomBuildingRenderer | READ | No |
| `0x48b740` | CCustomBuildingRenderer::Update | CCustomBuildingRenderer | READ | No |
| `0x7c78a8` | GetDayNightBalance | — | READ | No |
| `0x7c799c` | CEntity::ProcessLightsForEntity | CEntity | READ | No |
| `0x464f00` | StatsScreen::Render | StatsScreen | READ | No |
