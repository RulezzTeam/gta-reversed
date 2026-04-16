# Global `ms_numPriorityRequests`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa72a88` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** streaming.h:512

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_numPriorityRequests
// Address:  0xa72a88
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  streaming.h:512


sdword ms_numPriorityRequests;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 16 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94fcb0` | — | — | DATA | No |
| `0x492310` | CStreaming::RemoveModel | CStreaming | READ | No |
| `0x492318` | CStreaming::RemoveModel | CStreaming | WRITE | No |
| `0x6575f0` | CStreaming::Init2 | CStreaming | WRITE | No |
| `0x496c88` | CStreaming::LoadAllRequestedModels | CStreaming | READ | No |
| `0x496578` | CStreaming::RequestModelStream | CStreaming | READ | No |
| `0x49679c` | CStreaming::RequestModelStream | CStreaming | READ | No |
| `0x4967a4` | CStreaming::RequestModelStream | CStreaming | WRITE | No |
| `0x495e6c` | CStreaming::GetNextFileOnCd | CStreaming | READ | No |
| `0x495ddc` | CStreaming::GetNextFileOnCd | CStreaming | READ | No |
| `0x495de8` | CStreaming::GetNextFileOnCd | CStreaming | WRITE | No |
| `0x494a3c` | CStreaming::RequestModel | CStreaming | READ | No |
| `0x494a44` | CStreaming::RequestModel | CStreaming | WRITE | No |
| `0x494c74` | CStreaming::RequestModel | CStreaming | READ | No |
| `0x494c7c` | CStreaming::RequestModel | CStreaming | WRITE | No |
