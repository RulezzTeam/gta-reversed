# Global `PTR_ms_pStartRequestedList_0094adf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94adf0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c8 29 a7 00 00 00 00 00`

**Decoded Value:** `00a729c8`

### C-like Declaration

```c
// Global Variable: PTR_ms_pStartRequestedList_0094adf0
// Address:  0x94adf0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c8 29 a7 00 00 00 00 00
// Decoded value:   00a729c8

pointer PTR_ms_pStartRequestedList_0094adf0 = 00a729c8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4927dc` | CStreaming::Update | CStreaming | READ | No |
| `0x491ba4` | CStreaming::FlushRequestList | CStreaming | READ | No |
| `0x491708` | CStreaming::ReInit | CStreaming | READ | No |
| `0x65737c` | CStreaming::Init2 | CStreaming | READ | No |
| `0x496b98` | CStreaming::LoadAllRequestedModels | CStreaming | READ | No |
| `0x496f90` | CStreaming::LoadScene | CStreaming | READ | No |
| `0x495df0` | CStreaming::GetNextFileOnCd | CStreaming | READ | No |
| `0x495804` | CStreaming::AreAnimsUsedByRequestedModels | CStreaming | READ | No |
| `0x494bf0` | CStreaming::RequestModel | CStreaming | READ | No |
| `0x494138` | CStreaming::PurgeRequestList | CStreaming | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa729c8` | — | — | — | DATA | No |
