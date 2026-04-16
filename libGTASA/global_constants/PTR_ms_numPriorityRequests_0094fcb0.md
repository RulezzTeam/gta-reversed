# Global `PTR_ms_numPriorityRequests_0094fcb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94fcb0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `88 2a a7 00 00 00 00 00`

**Decoded Value:** `00a72a88`

### C-like Declaration

```c
// Global Variable: PTR_ms_numPriorityRequests_0094fcb0
// Address:  0x94fcb0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 88 2a a7 00 00 00 00 00
// Decoded value:   00a72a88

pointer PTR_ms_numPriorityRequests_0094fcb0 = 00a72a88;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x492300` | CStreaming::RemoveModel | CStreaming | READ | No |
| `0x6575d8` | CStreaming::Init2 | CStreaming | READ | No |
| `0x496c84` | CStreaming::LoadAllRequestedModels | CStreaming | READ | No |
| `0x496570` | CStreaming::RequestModelStream | CStreaming | READ | No |
| `0x496788` | CStreaming::RequestModelStream | CStreaming | READ | No |
| `0x495db0` | CStreaming::GetNextFileOnCd | CStreaming | READ | No |
| `0x494a30` | CStreaming::RequestModel | CStreaming | READ | No |
| `0x494c70` | CStreaming::RequestModel | CStreaming | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa72a88` | — | — | — | DATA | No |
