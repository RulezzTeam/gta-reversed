# Global `PTR_ms_channel_0094e680`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e680` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a0 2a a7 00 00 00 00 00`

**Decoded Value:** `00a72aa0`

### C-like Declaration

```c
// Global Variable: PTR_ms_channel_0094e680
// Address:  0x94e680
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a0 2a a7 00 00 00 00 00
// Decoded value:   00a72aa0

pointer PTR_ms_channel_0094e680 = 00a72aa0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 14 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x492374` | CStreaming::RemoveModel | CStreaming | READ | No |
| `0x657434` | CStreaming::Init2 | CStreaming | READ | No |
| `0x496b9c` | CStreaming::LoadAllRequestedModels | CStreaming | READ | No |
| `0x496dc4` | CStreaming::FlushChannels | CStreaming | READ | No |
| `0x496e88` | CStreaming::RequestFilesInChannel | CStreaming | READ | No |
| `0x4964f0` | CStreaming::RequestModelStream | CStreaming | READ | No |
| `0x496524` | CStreaming::RequestModelStream | CStreaming | READ | No |
| `0x4967ec` | CStreaming::RequestModelStream | CStreaming | READ | No |
| `0x4958a4` | CStreaming::AreAnimsUsedByRequestedModels | CStreaming | READ | No |
| `0x494044` | CStreaming::LoadRequestedModels | CStreaming | READ | No |
| `0x494264` | CStreaming::RetryLoadFile | CStreaming | READ | No |
| `0x494380` | CStreaming::ProcessLoadingChannel | CStreaming | READ | No |
| `0x4943e0` | CStreaming::ProcessLoadingChannel | CStreaming | READ | No |
| `0x494660` | CStreaming::GetDiscInDrive | CStreaming | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa72aa0` | — | — | — | DATA | No |
