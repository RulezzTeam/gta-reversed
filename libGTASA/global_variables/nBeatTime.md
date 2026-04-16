# Global `nBeatTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95ebb4` |
| **Type** | `int` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** WidgetRegionRhythmSelect.cpp:38

**Plate Comment:** nBeatTime

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff ff ff`

**Decoded Value:** `-0x1`

### C-like Declaration

```c
// Global Variable: nBeatTime
// Address:  0x95ebb4
// Type:     int
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  WidgetRegionRhythmSelect.cpp:38

// Raw bytes (hex): ff ff ff ff
// Decoded value:   -0x1

int nBeatTime = -0x1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x482c94` | CWidgetRegionRhythmSelect::Update | CWidgetRegionRhythmSelect | WRITE | No |
| `0x4830bc` | CWidgetRegionRhythmSelect::Update | CWidgetRegionRhythmSelect | READ | No |
| `0x483044` | CWidgetRegionRhythmSelect::Update | CWidgetRegionRhythmSelect | READ | No |
| `0x482fa4` | CWidgetRegionRhythmSelect::Update | CWidgetRegionRhythmSelect | READ | No |
| `0x482f18` | CWidgetRegionRhythmSelect::Update | CWidgetRegionRhythmSelect | READ | No |
| `0x482ca4` | CWidgetRegionRhythmSelect::Update | CWidgetRegionRhythmSelect | READ | No |
