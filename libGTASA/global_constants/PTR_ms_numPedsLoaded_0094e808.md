# Global `PTR_ms_numPedsLoaded_0094e808`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e808` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `7c 2a a7 00 00 00 00 00`

**Decoded Value:** `00a72a7c`

### C-like Declaration

```c
// Global Variable: PTR_ms_numPedsLoaded_0094e808
// Address:  0x94e808
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 7c 2a a7 00 00 00 00 00
// Decoded value:   00a72a7c

pointer PTR_ms_numPedsLoaded_0094e808 = 00a72a7c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 23 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x49b864` | CStreaming::ClearSlots | CStreaming | READ | No |
| `0x493ef0` | CStreaming::StreamZoneModels | CStreaming | READ | No |
| `0x493a88` | CStreaming::StreamZoneModels | CStreaming | READ | No |
| `0x49ba38` | CStreaming::StreamPedsForInterior | CStreaming | READ | No |
| `0x49bb9c` | CStreaming::StreamPedsForInterior | CStreaming | READ | No |
| `0x49bac8` | CStreaming::StreamPedsForInterior | CStreaming | READ | No |
| `0x49be20` | CStreaming::StreamPedsIntoRandomSlots | CStreaming | READ | No |
| `0x49c020` | CStreaming::RemoveDodgyPedsFromRandomSlots | CStreaming | READ | No |
| `0x49b0c4` | CStreaming::RemoveInappropriatePedModels | CStreaming | READ | No |
| `0x49b27c` | CStreaming::RemoveInappropriatePedModels | CStreaming | READ | No |
| `0x49af24` | CStreaming::RemoveCurrentZonesModels | CStreaming | READ | No |
| `0x492088` | CStreaming::RemoveModel | CStreaming | READ | No |
| `0x4920b0` | CStreaming::RemoveModel | CStreaming | READ | No |
| `0x4920d8` | CStreaming::RemoveModel | CStreaming | READ | No |
| `0x492100` | CStreaming::RemoveModel | CStreaming | READ | No |
| `0x492128` | CStreaming::RemoveModel | CStreaming | READ | No |
| `0x492150` | CStreaming::RemoveModel | CStreaming | READ | No |
| `0x492178` | CStreaming::RemoveModel | CStreaming | READ | No |
| `0x4921a0` | CStreaming::RemoveModel | CStreaming | READ | No |
| `0x497ddc` | CStreaming::RemoveLeastUsedModel | CStreaming | READ | No |
| `0x497e78` | CStreaming::RemoveLeastUsedModel | CStreaming | READ | No |
| `0x497eac` | CStreaming::RemoveLeastUsedModel | CStreaming | READ | No |
| `0x657574` | CStreaming::Init2 | CStreaming | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa72a7c` | — | — | — | DATA | No |
