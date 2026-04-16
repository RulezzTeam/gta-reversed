# Global `ms_lastImageRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa729b0` |
| **Type** | `uint32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** streaming.h:496

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_lastImageRead
// Address:  0xa729b0
// Type:     uint32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  streaming.h:496


dword ms_lastImageRead;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f5f8` | — | — | DATA | No |
| `0x6578ec` | CStreaming::LoadCdDirectory | CStreaming | WRITE | No |
| `0x6576c0` | CStreaming::Init2 | CStreaming | WRITE | No |
| `0x496024` | CStreaming::GetCdImageOffset | CStreaming | READ | No |
| `0x4963b4` | CStreaming::GetCdImageOffset | CStreaming | WRITE | No |
