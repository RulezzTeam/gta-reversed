# Global `PTR_CurrentWorldZone_0094e5d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e5d0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e4 0a d9 00 00 00 00 00`

**Decoded Value:** `00d90ae4`

### C-like Declaration

```c
// Global Variable: PTR_CurrentWorldZone_0094e5d0
// Address:  0x94e5d0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e4 0a d9 00 00 00 00 00
// Decoded value:   00d90ae4

pointer PTR_CurrentWorldZone_0094e5d0 = 00d90ae4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x49b9b0` | CStreaming::StreamPedsForInterior | CStreaming | READ | No |
| `0x49bb54` | CStreaming::StreamPedsForInterior | CStreaming | READ | No |
| `0x49bab8` | CStreaming::StreamPedsForInterior | CStreaming | READ | No |
| `0x6cb120` | CPopCycle::IsPedAppropriateForCurrentZone | CPopCycle | READ | No |
| `0x6cb624` | CPopulation::Update | CPopulation | READ | No |
| `0x6caf80` | CPopCycle::PickPedMIToStreamInForCurrentZone | CPopCycle | READ | No |
| `0x694c20` | CGangs::ChooseGangPedModel | CGangs | READ | No |
| `0x694ca0` | CGangs::ChooseGangPedModel | CGangs | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd90ae4` | — | — | — | DATA | No |
