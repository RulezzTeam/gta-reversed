# Global `PTR_bDrawingVitalStats_0094aa48`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94aa48` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `8e 0d d2 00 00 00 00 00`

**Decoded Value:** `00d20d8e`

### C-like Declaration

```c
// Global Variable: PTR_bDrawingVitalStats_0094aa48
// Address:  0x94aa48
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 8e 0d d2 00 00 00 00 00
// Decoded value:   00d20d8e

pointer PTR_bDrawingVitalStats_0094aa48 = 00d20d8e;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4c8b64` | CDarkel::DrawMessages | CDarkel | READ | No |
| `0x478d6c` | CWidgetInfoFrame::Update | CWidgetInfoFrame | READ | No |
| `0x5e00a4` | CPad::GetGroupControlForward | CPad | READ | No |
| `0x5e01a0` | CPad::GroupControlForwardJustDown | CPad | READ | No |
| `0x5e013c` | CPad::GetGroupControlBack | CPad | READ | No |
| `0x5e01f8` | CPad::GroupControlBackJustDown | CPad | READ | No |
| `0x61f800` | CHud::Draw | CHud | READ | No |
| `0x61f8b8` | CHud::Draw | CHud | READ | No |
| `0x47f770` | CWidgetRacing::Update | CWidgetRacing | READ | No |
| `0x47c2c0` | CWidgetMissionTimers::Update | CWidgetMissionTimers | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd20d8e` | — | — | — | DATA | No |
