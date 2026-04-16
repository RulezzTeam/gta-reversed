# Global `ms_channelError`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa72a98` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** streaming.h:516

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_channelError
// Address:  0xa72a98
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  streaming.h:516


sdword ms_channelError;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ba20` | — | — | DATA | No |
| `0x657360` | CStreaming::Init2 | CStreaming | WRITE | No |
| `0x494244` | CStreaming::RetryLoadFile | CStreaming | READ | No |
| `0x494254` | CStreaming::RetryLoadFile | CStreaming | READ | No |
| `0x494320` | CStreaming::RetryLoadFile | CStreaming | WRITE | No |
| `0x4943f0` | CStreaming::ProcessLoadingChannel | CStreaming | READ | No |
| `0x494448` | CStreaming::ProcessLoadingChannel | CStreaming | WRITE | No |
