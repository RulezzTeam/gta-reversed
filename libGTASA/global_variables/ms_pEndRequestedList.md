# Global `ms_pEndRequestedList`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa729d0` |
| **Type** | `CStreamingInfo *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** streaming.h:500

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_pEndRequestedList
// Address:  0xa729d0
// Type:     CStreamingInfo *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  streaming.h:500


CStreamingInfo * ms_pEndRequestedList;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 15 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94da38` | — | — | DATA | No |
| `0x4927a8` | CStreaming::Update | CStreaming | READ | No |
| `0x491bf4` | CStreaming::FlushRequestList | CStreaming | READ | No |
| `0x491c4c` | CStreaming::FlushRequestList | CStreaming | READ | No |
| `0x491744` | CStreaming::ReInit | CStreaming | READ | No |
| `0x49179c` | CStreaming::ReInit | CStreaming | READ | No |
| `0x6573d4` | CStreaming::Init2 | CStreaming | WRITE | No |
| `0x496bc8` | CStreaming::LoadAllRequestedModels | CStreaming | READ | No |
| `0x496f5c` | CStreaming::LoadScene | CStreaming | READ | No |
| `0x495e20` | CStreaming::GetNextFileOnCd | CStreaming | READ | No |
| `0x495f84` | CStreaming::GetNextFileOnCd | CStreaming | READ | No |
| `0x495fdc` | CStreaming::GetNextFileOnCd | CStreaming | READ | No |
| `0x495860` | CStreaming::AreAnimsUsedByRequestedModels | CStreaming | READ | No |
| `0x4940f0` | CStreaming::PurgeRequestList | CStreaming | READ | No |
