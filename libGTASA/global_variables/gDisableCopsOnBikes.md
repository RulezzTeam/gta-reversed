# Global `gDisableCopsOnBikes`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa72e2c` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** streaming.cpp:202

**Plate Comment:** gDisableCopsOnBikes

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gDisableCopsOnBikes
// Address:  0xa72e2c
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  streaming.cpp:202


bool gDisableCopsOnBikes;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x499818` | CStreaming::DisableCopBikes | CStreaming | WRITE | No |
| `0x49191c` | CStreaming::ReInit | CStreaming | WRITE | No |
| `0x4973dc` | CStreaming::StreamCopModels | CStreaming | READ | No |
