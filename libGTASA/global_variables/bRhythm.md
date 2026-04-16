# Global `bRhythm`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9d8eb8` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** WidgetButtonHorn.cpp:9

**Plate Comment:** bRhythm

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bRhythm
// Address:  0x9d8eb8
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  WidgetButtonHorn.cpp:9


bool bRhythm;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x475d18` | CWidgetButtonHorn::CWidgetButtonHorn | CWidgetButtonHorn | READ | No |
| `0x475d70` | CWidgetButtonHorn::SetupPositionAndScale | CWidgetButtonHorn | READ | No |
| `0x475e10` | CWidgetButtonHorn::Update | CWidgetButtonHorn | WRITE | No |
| `0x475e58` | CWidgetButtonHorn::Update | CWidgetButtonHorn | READ | No |
