# Global `ms_imageOffsets`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa72974` |
| **Type** | `uint32[6]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 24 bytes |

## Comments

**EOL Comment:** streaming.h:492

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_imageOffsets
// Address:  0xa72974
// Type:     uint32[6]
// Size:     24 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  streaming.h:492


uint32[6] ms_imageOffsets;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c350` | — | — | DATA | No |
| `0x65785c` | CStreaming::LoadCdDirectory | CStreaming | WRITE | No |
| `0x657624` | CStreaming::Init2 | CStreaming | WRITE | No |
| `0x49602c` | CStreaming::GetCdImageOffset | CStreaming | DATA | No |
| `0x496070` | CStreaming::GetCdImageOffset | CStreaming | READ | No |
| `0x4960f4` | CStreaming::GetCdImageOffset | CStreaming | READ | No |
