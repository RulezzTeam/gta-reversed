# Global `_rtgBuffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x99b058` |
| **Type** | `RtCharsetBuffer` |
| **Section** | `.bss` |
| **Base Type** | `_RtCharsetBuffer` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 40 bytes |

## Comments

**EOL Comment:** chrprint.cpp:30

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: _rtgBuffer
// Address:  0x99b058
// Type:     RtCharsetBuffer
// Base type: _RtCharsetBuffer
// Size:     40 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  chrprint.cpp:30


_RtCharsetBuffer _rtgBuffer;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b2e8` | — | — | DATA | No |
| `0x38aac8` | RtCharsetSetColors | — | READ | No |
| `0x38ac24` | RtCharsetDestroy | — | READ | No |
| `0x38acd0` | RtCharsetCreate | — | READ | No |
| `0x38ad70` | RtCharsetClose | — | WRITE | No |
| `0x38add4` | RtCharsetOpen | — | WRITE | No |
