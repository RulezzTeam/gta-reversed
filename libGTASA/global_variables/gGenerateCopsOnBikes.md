# Global `gGenerateCopsOnBikes`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa72e28` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** streaming.cpp:201

**Plate Comment:** gGenerateCopsOnBikes

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gGenerateCopsOnBikes
// Address:  0xa72e28
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  streaming.cpp:201


bool gGenerateCopsOnBikes;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x491918` | CStreaming::ReInit | CStreaming | WRITE | No |
| `0x499738` | CStreaming::GetDefaultCopCarModel | CStreaming | READ | No |
| `0x497404` | CStreaming::StreamCopModels | CStreaming | READ | No |
| `0x49740c` | CStreaming::StreamCopModels | CStreaming | WRITE | No |
| `0x49744c` | CStreaming::StreamCopModels | CStreaming | READ | No |
| `0x497464` | CStreaming::StreamCopModels | CStreaming | WRITE | No |
