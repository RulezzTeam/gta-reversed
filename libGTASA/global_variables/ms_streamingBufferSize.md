# Global `ms_streamingBufferSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa72bd0` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** streaming.h:521

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_streamingBufferSize
// Address:  0xa72bd0
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  streaming.h:521


sdword ms_streamingBufferSize;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 13 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950c78` | — | — | DATA | No |
| `0x641c4c` | PreInstanceClump | — | READ | No |
| `0x4916b0` | CStreaming::Shutdown | CStreaming | WRITE | No |
| `0x657bbc` | CStreaming::LoadCdDirectory | CStreaming | READ | No |
| `0x657bc8` | CStreaming::LoadCdDirectory | CStreaming | WRITE | No |
| `0x6574c4` | CStreaming::Init2 | CStreaming | WRITE | No |
| `0x6576d0` | CStreaming::Init2 | CStreaming | READ | No |
| `0x6576f0` | CStreaming::Init2 | CStreaming | READ | No |
| `0x657708` | CStreaming::Init2 | CStreaming | WRITE | No |
| `0x6576dc` | CStreaming::Init2 | CStreaming | WRITE | No |
| `0x4964d8` | CStreaming::RequestModelStream | CStreaming | READ | No |
| `0x496690` | CStreaming::RequestModelStream | CStreaming | READ | No |
