# Global `nLastTouch`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95eba0` |
| **Type** | `int` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** WidgetButtonHydraulics.cpp:42

**Plate Comment:** nLastTouch

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff ff ff`

**Decoded Value:** `-0x1`

### C-like Declaration

```c
// Global Variable: nLastTouch
// Address:  0x95eba0
// Type:     int
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  WidgetButtonHydraulics.cpp:42

// Raw bytes (hex): ff ff ff ff
// Decoded value:   -0x1

int nLastTouch = -0x1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x474aa4` | CWidgetButtonHydraulics::Update | CWidgetButtonHydraulics | WRITE | No |
| `0x474ac4` | CWidgetButtonHydraulics::Update | CWidgetButtonHydraulics | READ | No |
| `0x474aec` | CWidgetButtonHydraulics::Update | CWidgetButtonHydraulics | WRITE | No |
| `0x474b28` | CWidgetButtonHydraulics::Update | CWidgetButtonHydraulics | READ | No |
| `0x474b70` | CWidgetButtonHydraulics::Update | CWidgetButtonHydraulics | READ | No |
| `0x474b7c` | CWidgetButtonHydraulics::Update | CWidgetButtonHydraulics | READ | No |
| `0x474d58` | CWidgetButtonHydraulics::Update | CWidgetButtonHydraulics | READ | No |
| `0x474d80` | CWidgetButtonHydraulics::Update | CWidgetButtonHydraulics | WRITE | No |
