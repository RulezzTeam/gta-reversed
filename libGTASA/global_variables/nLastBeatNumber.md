# Global `nLastBeatNumber`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9ea1f0` |
| **Type** | `int` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** WidgetRegionRhythmSelect.cpp:82

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: nLastBeatNumber
// Address:  0x9ea1f0
// Type:     int
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  WidgetRegionRhythmSelect.cpp:82


int nLastBeatNumber;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x482d20` | CWidgetRegionRhythmSelect::Update | CWidgetRegionRhythmSelect | READ | No |
| `0x482d3c` | CWidgetRegionRhythmSelect::Update | CWidgetRegionRhythmSelect | WRITE | No |
