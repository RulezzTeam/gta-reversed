# Global `PTR_ms_memoryUsed_00951d80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951d80` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `dc 29 a7 00 00 00 00 00`

**Decoded Value:** `00a729dc`

### C-like Declaration

```c
// Global Variable: PTR_ms_memoryUsed_00951d80
// Address:  0x951d80
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): dc 29 a7 00 00 00 00 00
// Decoded value:   00a729dc

pointer PTR_ms_memoryUsed_00951d80 = 00a729dc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x492298` | CStreaming::RemoveModel | CStreaming | READ | No |
| `0x498ebc` | CStreaming::DeleteRwObjectsBehindCameraInSectorList | CStreaming | READ | No |
| `0x498fc0` | CStreaming::DeleteRwObjectsNotInFrustumInSectorList | CStreaming | READ | No |
| `0x498518` | CStreaming::DeleteRwObjectsBehindCamera | CStreaming | READ | No |
| `0x498bd4` | CStreaming::DeleteRwObjectsBehindCamera | CStreaming | READ | No |
| `0x498bf0` | CStreaming::DeleteRwObjectsBehindCamera | CStreaming | READ | No |
| `0x6573f4` | CStreaming::Init2 | CStreaming | READ | No |
| `0x495ab4` | CStreaming::FinishLoadingLargeFile | CStreaming | READ | No |
| `0x495d28` | CStreaming::MakeSpaceFor | CStreaming | READ | No |
| `0x495660` | CStreaming::ConvertBufferToObject | CStreaming | READ | No |
| `0x4941ec` | CStreaming::UpdateForAnimViewer | CStreaming | READ | No |
| `0x49442c` | CStreaming::ProcessLoadingChannel | CStreaming | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa729dc` | — | — | — | DATA | No |
