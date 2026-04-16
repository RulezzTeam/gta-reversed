# Global `ms_memoryUsed`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa729dc` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** streaming.h:502

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_memoryUsed
// Address:  0xa729dc
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  streaming.h:502


sdword ms_memoryUsed;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 17 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951d80` | — | — | DATA | No |
| `0x4922a8` | CStreaming::RemoveModel | CStreaming | READ | No |
| `0x4922b4` | CStreaming::RemoveModel | CStreaming | WRITE | No |
| `0x498f48` | CStreaming::DeleteRwObjectsBehindCameraInSectorList | CStreaming | READ | No |
| `0x49904c` | CStreaming::DeleteRwObjectsNotInFrustumInSectorList | CStreaming | READ | No |
| `0x498520` | CStreaming::DeleteRwObjectsBehindCamera | CStreaming | READ | No |
| `0x498bd8` | CStreaming::DeleteRwObjectsBehindCamera | CStreaming | READ | No |
| `0x498bf4` | CStreaming::DeleteRwObjectsBehindCamera | CStreaming | READ | No |
| `0x657404` | CStreaming::Init2 | CStreaming | WRITE | No |
| `0x495ac4` | CStreaming::FinishLoadingLargeFile | CStreaming | READ | No |
| `0x495acc` | CStreaming::FinishLoadingLargeFile | CStreaming | WRITE | No |
| `0x495d38` | CStreaming::MakeSpaceFor | CStreaming | READ | No |
| `0x495668` | CStreaming::ConvertBufferToObject | CStreaming | READ | No |
| `0x495670` | CStreaming::ConvertBufferToObject | CStreaming | WRITE | No |
| `0x4941fc` | CStreaming::UpdateForAnimViewer | CStreaming | READ | No |
| `0x494534` | CStreaming::ProcessLoadingChannel | CStreaming | READ | No |
