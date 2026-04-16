# Global `ms_imageSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa729ac` |
| **Type** | `uint32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** streaming.h:495

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_imageSize
// Address:  0xa729ac
// Type:     uint32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  streaming.h:495


dword ms_imageSize;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b7e0` | — | — | DATA | No |
| `0x6578d8` | CStreaming::LoadCdDirectory | CStreaming | READ | No |
| `0x6578f0` | CStreaming::LoadCdDirectory | CStreaming | WRITE | No |
| `0x6576b0` | CStreaming::Init2 | CStreaming | READ | No |
| `0x6576c4` | CStreaming::Init2 | CStreaming | WRITE | No |
| `0x496040` | CStreaming::GetCdImageOffset | CStreaming | READ | No |
| `0x496064` | CStreaming::GetCdImageOffset | CStreaming | READ | No |
