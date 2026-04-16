# Global `PTR_ms_streamingBufferSize_00950c78`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950c78` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d0 2b a7 00 00 00 00 00`

**Decoded Value:** `00a72bd0`

### C-like Declaration

```c
// Global Variable: PTR_ms_streamingBufferSize_00950c78
// Address:  0x950c78
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d0 2b a7 00 00 00 00 00
// Decoded value:   00a72bd0

pointer PTR_ms_streamingBufferSize_00950c78 = 00a72bd0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x641c3c` | PreInstanceClump | — | READ | No |
| `0x4916ac` | CStreaming::Shutdown | CStreaming | READ | No |
| `0x6579c4` | CStreaming::LoadCdDirectory | CStreaming | READ | No |
| `0x65748c` | CStreaming::Init2 | CStreaming | READ | No |
| `0x4964d4` | CStreaming::RequestModelStream | CStreaming | READ | No |
| `0x49668c` | CStreaming::RequestModelStream | CStreaming | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa72bd0` | — | — | — | DATA | No |
