# Global `PTR_ms_vehiclesLoaded_0094dc30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94dc30` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e2 29 a7 00 00 00 00 00`

**Decoded Value:** `00a729e2`

### C-like Declaration

```c
// Global Variable: PTR_ms_vehiclesLoaded_0094dc30
// Address:  0x94dc30
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e2 29 a7 00 00 00 00 00
// Decoded value:   00a729e2

pointer PTR_ms_vehiclesLoaded_0094dc30 = 00a729e2;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4937bc` | CStreaming::StreamVehiclesAndPeds | CStreaming | READ | No |
| `0x497df8` | CStreaming::RemoveLeastUsedModel | CStreaming | READ | No |
| `0x497e38` | CStreaming::RemoveLeastUsedModel | CStreaming | READ | No |
| `0x497e5c` | CStreaming::RemoveLeastUsedModel | CStreaming | READ | No |
| `0x497ec8` | CStreaming::RemoveLeastUsedModel | CStreaming | READ | No |
| `0x497eec` | CStreaming::RemoveLeastUsedModel | CStreaming | READ | No |
| `0x657564` | CStreaming::Init2 | CStreaming | READ | No |
| `0x4957c0` | CStreaming::AddToLoadedVehiclesList | CStreaming | READ | No |
| `0x495028` | CStreaming::RemoveCarModel | CStreaming | READ | No |
| `0x4944dc` | CStreaming::ProcessLoadingChannel | CStreaming | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa729e2` | — | — | — | DATA | No |
