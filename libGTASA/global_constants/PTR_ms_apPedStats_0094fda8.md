# Global `PTR_ms_apPedStats_0094fda8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94fda8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e0 dc d8 00 00 00 00 00`

**Decoded Value:** `00d8dce0`

### C-like Declaration

```c
// Global Variable: PTR_ms_apPedStats_0094fda8
// Address:  0x94fda8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e0 dc d8 00 00 00 00 00
// Decoded value:   00d8dce0

pointer PTR_ms_apPedStats_0094fda8 = 00d8dce0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6990b0` | CPed::PlayFootSteps | CPed | READ | No |
| `0x6c085c` | CPedStats::GetPedStatInfo | CPedStats | READ | No |
| `0x6c0834` | CPedStats::Shutdown | CPedStats | READ | No |
| `0x6c08b8` | CPedStats::GetPedStatType | CPedStats | READ | No |
| `0x6c0908` | CPedStats::FindIndexWithPedStat | CPedStats | READ | No |
| `0x660648` | CPedStats::LoadPedStats | CPedStats | READ | No |
| `0x6959e4` | CPed::SetModelIndex | CPed | READ | No |
| `0x695b6c` | CPed::SetPedStats | CPed | READ | No |
| `0x65d424` | CPedStats::Initialise | CPedStats | READ | No |
| `0x65c368` | CGame::InitialiseCoreDataAfterRW | CGame | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd8dce0` | — | — | — | DATA | No |
