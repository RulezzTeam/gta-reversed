# Global `ms_pStreamingBuffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa72bd8` |
| **Type** | `char *[2]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** streaming.h:520

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_pStreamingBuffer
// Address:  0xa72bd8
// Type:     char *[2]
// Size:     16 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  streaming.h:520


char *[2] ms_pStreamingBuffer;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a4a8` | — | — | DATA | No |
| `0x641c48` | PreInstanceClump | — | READ | No |
| `0x491694` | CStreaming::Shutdown | CStreaming | READ | No |
| `0x657714` | CStreaming::Init2 | CStreaming | WRITE | No |
| `0x496830` | CStreaming::RequestModelStream | CStreaming | DATA | No |
| `0x4942dc` | CStreaming::RetryLoadFile | CStreaming | DATA | No |
| `0x4943c0` | CStreaming::ProcessLoadingChannel | CStreaming | DATA | No |
| `0x49457c` | CStreaming::ProcessLoadingChannel | CStreaming | DATA | No |
| `0x4946c4` | CStreaming::GetDiscInDrive | CStreaming | READ | No |
