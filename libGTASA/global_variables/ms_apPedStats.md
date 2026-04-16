# Global `ms_apPedStats`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd8dce0` |
| **Type** | `CPedStats *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** PedType.h:279

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_apPedStats
// Address:  0xd8dce0
// Type:     CPedStats *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PedType.h:279


CPedStats * ms_apPedStats;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 18 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94fda8` | — | — | DATA | No |
| `0x6990c0` | CPed::PlayFootSteps | CPed | READ | No |
| `0x6c0868` | CPedStats::GetPedStatInfo | CPedStats | READ | No |
| `0x6c0838` | CPedStats::Shutdown | CPedStats | READ | No |
| `0x6c08c4` | CPedStats::GetPedStatType | CPedStats | READ | No |
| `0x6c090c` | CPedStats::FindIndexWithPedStat | CPedStats | READ | No |
| `0x6606a0` | CPedStats::LoadPedStats | CPedStats | READ | No |
| `0x6606b0` | CPedStats::LoadPedStats | CPedStats | READ | No |
| `0x6606c4` | CPedStats::LoadPedStats | CPedStats | READ | No |
| `0x6959f0` | CPed::SetModelIndex | CPed | READ | No |
| `0x695b74` | CPed::SetPedStats | CPed | READ | No |
| `0x65d450` | CPedStats::Initialise | CPedStats | WRITE | No |
| `0x65d458` | CPedStats::Initialise | CPedStats | READ | No |
| `0x65d46c` | CPedStats::Initialise | CPedStats | READ | No |
| `0x65c394` | CGame::InitialiseCoreDataAfterRW | CGame | WRITE | No |
| `0x65c3a0` | CGame::InitialiseCoreDataAfterRW | CGame | READ | No |
| `0x65c3b4` | CGame::InitialiseCoreDataAfterRW | CGame | READ | No |
