# Global `currentChannel`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa72e84` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** streaming.cpp:2832

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: currentChannel
// Address:  0xa72e84
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  streaming.cpp:2832


sdword currentChannel;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x494030` | CStreaming::LoadRequestedModels | CStreaming | WRITE | No |
| `0x494068` | CStreaming::LoadRequestedModels | CStreaming | READ | No |
| `0x494090` | CStreaming::LoadRequestedModels | CStreaming | READ | No |
| `0x4940b4` | CStreaming::LoadRequestedModels | CStreaming | READ | No |
| `0x4940d4` | CStreaming::LoadRequestedModels | CStreaming | WRITE | No |
| `0x49403c` | CStreaming::LoadRequestedModels | CStreaming | READ | No |
