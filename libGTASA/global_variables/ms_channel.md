# Global `ms_channel`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa72aa0` |
| **Type** | `StreamChannel[2]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 304 bytes |

## Comments

**EOL Comment:** streaming.h:519

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_channel
// Address:  0xa72aa0
// Type:     StreamChannel[2]
// Size:     304 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  streaming.h:519


StreamChannel[2] ms_channel;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 13 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e680` | — | — | DATA | No |
| `0x492380` | CStreaming::RemoveModel | CStreaming | READ | No |
| `0x49238c` | CStreaming::RemoveModel | CStreaming | WRITE | No |
| `0x65745c` | CStreaming::Init2 | CStreaming | WRITE | No |
| `0x496ea4` | CStreaming::RequestFilesInChannel | CStreaming | DATA | No |
| `0x49667c` | CStreaming::RequestModelStream | CStreaming | DATA | No |
| `0x4958b0` | CStreaming::AreAnimsUsedByRequestedModels | CStreaming | READ | No |
| `0x4943a4` | CStreaming::ProcessLoadingChannel | CStreaming | DATA | No |
| `0x4943d0` | CStreaming::ProcessLoadingChannel | CStreaming | DATA | No |
| `0x494484` | CStreaming::ProcessLoadingChannel | CStreaming | DATA | No |
| `0x4945cc` | CStreaming::ProcessLoadingChannel | CStreaming | DATA | No |
| `0x4945dc` | CStreaming::ProcessLoadingChannel | CStreaming | DATA | No |
