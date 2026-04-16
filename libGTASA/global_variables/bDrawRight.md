# Global `bDrawRight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9ea1e0` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** WidgetRegionFlick.cpp:10

**Plate Comment:** bDrawRight

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bDrawRight
// Address:  0x9ea1e0
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  WidgetRegionFlick.cpp:10


bool bDrawRight;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x480e7c` | CWidgetRegionFlick::Update | CWidgetRegionFlick | WRITE | No |
| `0x480e80` | CWidgetRegionFlick::Update | CWidgetRegionFlick | WRITE | No |
| `0x480e48` | CWidgetRegionFlick::Update | CWidgetRegionFlick | WRITE | No |
| `0x480ed8` | CWidgetRegionFlick::Draw | CWidgetRegionFlick | READ | No |
