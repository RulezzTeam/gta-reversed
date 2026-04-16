# Global `PTR_ms_pEndRequestedList_0094da38`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94da38` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d0 29 a7 00 00 00 00 00`

**Decoded Value:** `00a729d0`

### C-like Declaration

```c
// Global Variable: PTR_ms_pEndRequestedList_0094da38
// Address:  0x94da38
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d0 29 a7 00 00 00 00 00
// Decoded value:   00a729d0

pointer PTR_ms_pEndRequestedList_0094da38 = 00a729d0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4927a4` | CStreaming::Update | CStreaming | READ | No |
| `0x491bf0` | CStreaming::FlushRequestList | CStreaming | READ | No |
| `0x491740` | CStreaming::ReInit | CStreaming | READ | No |
| `0x65739c` | CStreaming::Init2 | CStreaming | READ | No |
| `0x496b94` | CStreaming::LoadAllRequestedModels | CStreaming | READ | No |
| `0x496f58` | CStreaming::LoadScene | CStreaming | READ | No |
| `0x495dac` | CStreaming::GetNextFileOnCd | CStreaming | READ | No |
| `0x495818` | CStreaming::AreAnimsUsedByRequestedModels | CStreaming | READ | No |
| `0x4940ec` | CStreaming::PurgeRequestList | CStreaming | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa729d0` | — | — | — | DATA | No |
