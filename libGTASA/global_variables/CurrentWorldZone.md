# Global `CurrentWorldZone`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd90ae4` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Population.h:162

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: CurrentWorldZone
// Address:  0xd90ae4
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Population.h:162


sdword CurrentWorldZone;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e5d0` | — | — | DATA | No |
| `0x49b9c0` | CStreaming::StreamPedsForInterior | CStreaming | READ | No |
| `0x49bb64` | CStreaming::StreamPedsForInterior | CStreaming | READ | No |
| `0x49bae8` | CStreaming::StreamPedsForInterior | CStreaming | READ | No |
| `0x6cb15c` | CPopCycle::IsPedAppropriateForCurrentZone | CPopCycle | READ | No |
| `0x6cb628` | CPopulation::Update | CPopulation | WRITE | No |
| `0x6caf8c` | CPopCycle::PickPedMIToStreamInForCurrentZone | CPopCycle | READ | No |
| `0x694c2c` | CGangs::ChooseGangPedModel | CGangs | READ | No |
| `0x694cc0` | CGangs::ChooseGangPedModel | CGangs | READ | No |
