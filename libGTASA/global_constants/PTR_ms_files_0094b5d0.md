# Global `PTR_ms_files_0094b5d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b5d0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ec 2b a7 00 00 00 00 00`

**Decoded Value:** `00a72bec`

### C-like Declaration

```c
// Global Variable: PTR_ms_files_0094b5d0
// Address:  0x94b5d0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ec 2b a7 00 00 00 00 00
// Decoded value:   00a72bec

pointer PTR_ms_files_0094b5d0 = 00a72bec;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 15 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4991cc` | CStreaming::RequestSpecialModel | CStreaming | READ | No |
| `0x4912e8` | CStreamingInfo::GetCdPosnAndSize | CStreamingInfo | READ | No |
| `0x4912b4` | CStreamingInfo::GetCdPosn | CStreamingInfo | READ | No |
| `0x491358` | CStreaming::GetModelCDName | CStreaming | READ | No |
| `0x491414` | CStreaming::InitImageList | CStreaming | READ | No |
| `0x491574` | CStreaming::AddImageToList | CStreaming | READ | No |
| `0x4995cc` | CStreaming::RequestFile | CStreaming | READ | No |
| `0x657848` | CStreaming::LoadCdDirectory | CStreaming | READ | No |
| `0x657878` | CStreaming::LoadCdDirectory | CStreaming | READ | No |
| `0x657620` | CStreaming::Init2 | CStreaming | READ | No |
| `0x657648` | CStreaming::Init2 | CStreaming | READ | No |
| `0x4968f8` | CompareRequest | — | READ | No |
| `0x496418` | CStreaming::RequestModelStream | CStreaming | READ | No |
| `0x495fa4` | CStreaming::GetNextFileOnCd | CStreaming | READ | No |
| `0x49529c` | CStreaming::ConvertBufferToObject | CStreaming | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa72bec` | — | — | — | DATA | No |
