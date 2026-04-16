# Global `ms_vehiclesLoaded`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa729e2` |
| **Type** | `CLoadedCarGroup` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 46 bytes |

## Comments

**EOL Comment:** streaming.h:537

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_vehiclesLoaded
// Address:  0xa729e2
// Type:     CLoadedCarGroup
// Size:     46 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  streaming.h:537


CLoadedCarGroup ms_vehiclesLoaded;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94dc30` | — | — | DATA | No |
| `0x4937bc` | CStreaming::StreamVehiclesAndPeds | CStreaming | PARAM | No |
| `0x497df8` | CStreaming::RemoveLeastUsedModel | CStreaming | PARAM | No |
| `0x497e38` | CStreaming::RemoveLeastUsedModel | CStreaming | PARAM | No |
| `0x497e5c` | CStreaming::RemoveLeastUsedModel | CStreaming | PARAM | No |
| `0x497ec8` | CStreaming::RemoveLeastUsedModel | CStreaming | PARAM | No |
| `0x497eec` | CStreaming::RemoveLeastUsedModel | CStreaming | PARAM | No |
| `0x657564` | CStreaming::Init2 | CStreaming | PARAM | No |
| `0x4957c0` | CStreaming::AddToLoadedVehiclesList | CStreaming | PARAM | No |
| `0x495028` | CStreaming::RemoveCarModel | CStreaming | PARAM | No |
| `0x4944dc` | CStreaming::ProcessLoadingChannel | CStreaming | PARAM | No |
