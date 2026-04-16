# Global `ms_bLoadingBigModel`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa72be8` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** streaming.h:522

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_bLoadingBigModel
// Address:  0xa72be8
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  streaming.h:522


bool ms_bLoadingBigModel;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94dad0` | — | — | DATA | No |
| `0x657410` | CStreaming::Init2 | CStreaming | WRITE | No |
| `0x496c28` | CStreaming::LoadAllRequestedModels | CStreaming | READ | No |
| `0x496c94` | CStreaming::LoadAllRequestedModels | CStreaming | READ | No |
| `0x496cdc` | CStreaming::LoadAllRequestedModels | CStreaming | READ | No |
| `0x496508` | CStreaming::RequestModelStream | CStreaming | WRITE | No |
| `0x494020` | CStreaming::LoadRequestedModels | CStreaming | READ | No |
| `0x49405c` | CStreaming::LoadRequestedModels | CStreaming | READ | No |
| `0x49408c` | CStreaming::LoadRequestedModels | CStreaming | READ | No |
| `0x4945f4` | CStreaming::ProcessLoadingChannel | CStreaming | READ | No |
| `0x49460c` | CStreaming::ProcessLoadingChannel | CStreaming | WRITE | No |
