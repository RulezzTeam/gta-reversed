# Global `PTR_ms_pStreamingBuffer_0094a4a8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a4a8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d8 2b a7 00 00 00 00 00`

**Decoded Value:** `00a72bd8`

### C-like Declaration

```c
// Global Variable: PTR_ms_pStreamingBuffer_0094a4a8
// Address:  0x94a4a8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d8 2b a7 00 00 00 00 00
// Decoded value:   00a72bd8

pointer PTR_ms_pStreamingBuffer_0094a4a8 = 00a72bd8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x641c38` | PreInstanceClump | — | READ | No |
| `0x491690` | CStreaming::Shutdown | CStreaming | READ | No |
| `0x6576f8` | CStreaming::Init2 | CStreaming | READ | No |
| `0x496820` | CStreaming::RequestModelStream | CStreaming | READ | No |
| `0x4942cc` | CStreaming::RetryLoadFile | CStreaming | READ | No |
| `0x4943b0` | CStreaming::ProcessLoadingChannel | CStreaming | READ | No |
| `0x494568` | CStreaming::ProcessLoadingChannel | CStreaming | READ | No |
| `0x4946b4` | CStreaming::GetDiscInDrive | CStreaming | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa72bd8` | — | — | — | DATA | No |
