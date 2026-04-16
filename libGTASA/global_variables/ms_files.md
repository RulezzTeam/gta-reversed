# Global `ms_files`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa72bec` |
| **Type** | `CStreamingFile[8]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 384 bytes |

## Comments

**EOL Comment:** streaming.h:530

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_files
// Address:  0xa72bec
// Type:     CStreamingFile[8]
// Size:     384 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  streaming.h:530


CStreamingFile[8] ms_files;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b5d0` | — | — | DATA | No |
| `0x491464` | CStreaming::InitImageList | CStreaming | WRITE | No |
| `0x49146c` | CStreaming::InitImageList | CStreaming | READ | No |
| `0x491534` | CStreaming::InitImageList | CStreaming | WRITE | No |
| `0x49157c` | CStreaming::AddImageToList | CStreaming | READ | No |
| `0x4915e0` | CStreaming::AddImageToList | CStreaming | PARAM | No |
| `0x657854` | CStreaming::LoadCdDirectory | CStreaming | READ | No |
| `0x657890` | CStreaming::LoadCdDirectory | CStreaming | PARAM | No |
| `0x657628` | CStreaming::Init2 | CStreaming | READ | No |
| `0x657660` | CStreaming::Init2 | CStreaming | PARAM | No |
