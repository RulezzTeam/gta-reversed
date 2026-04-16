# Global `displayFrameRate`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc27cc` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** Main.cpp:365

**Plate Comment:** displayFrameRate

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: displayFrameRate
// Address:  0xcc27cc
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Main.cpp:365


bool displayFrameRate;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5d8b78` | TemporaryFPSVisualization | — | READ | No |
| `0x5d7958` | ToggleDebugFPS | — | READ | No |
| `0x5d7960` | ToggleDebugFPS | — | WRITE | No |
