# Global `bDrawLeft`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9ea1e4` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** WidgetRegionFlick.cpp:11

**Plate Comment:** bDrawLeft

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bDrawLeft
// Address:  0x9ea1e4
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  WidgetRegionFlick.cpp:11


bool bDrawLeft;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x480e80` | CWidgetRegionFlick::Update | CWidgetRegionFlick | WRITE | No |
| `0x480e7c` | CWidgetRegionFlick::Update | CWidgetRegionFlick | WRITE | No |
| `0x480e4c` | CWidgetRegionFlick::Update | CWidgetRegionFlick | WRITE | No |
| `0x480f64` | CWidgetRegionFlick::Draw | CWidgetRegionFlick | READ | No |
