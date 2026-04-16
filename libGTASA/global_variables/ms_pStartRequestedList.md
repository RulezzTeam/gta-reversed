# Global `ms_pStartRequestedList`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa729c8` |
| **Type** | `CStreamingInfo *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** streaming.h:499

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_pStartRequestedList
// Address:  0xa729c8
// Type:     CStreamingInfo *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  streaming.h:499


CStreamingInfo * ms_pStartRequestedList;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 15 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94adf0` | — | — | DATA | No |
| `0x4927e0` | CStreaming::Update | CStreaming | READ | No |
| `0x492844` | CStreaming::Update | CStreaming | READ | No |
| `0x491ba8` | CStreaming::FlushRequestList | CStreaming | READ | No |
| `0x49170c` | CStreaming::ReInit | CStreaming | READ | No |
| `0x6573c4` | CStreaming::Init2 | CStreaming | WRITE | No |
| `0x496bf8` | CStreaming::LoadAllRequestedModels | CStreaming | READ | No |
| `0x496f94` | CStreaming::LoadScene | CStreaming | READ | No |
| `0x496ff8` | CStreaming::LoadScene | CStreaming | READ | No |
| `0x495df4` | CStreaming::GetNextFileOnCd | CStreaming | READ | No |
| `0x495820` | CStreaming::AreAnimsUsedByRequestedModels | CStreaming | READ | No |
| `0x494c00` | CStreaming::RequestModel | CStreaming | READ | No |
| `0x49413c` | CStreaming::PurgeRequestList | CStreaming | READ | No |
| `0x4941a0` | CStreaming::PurgeRequestList | CStreaming | READ | No |
