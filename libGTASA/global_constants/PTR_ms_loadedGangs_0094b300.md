# Global `PTR_ms_loadedGangs_0094b300`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b300` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `80 2a a7 00 00 00 00 00`

**Decoded Value:** `00a72a80`

### C-like Declaration

```c
// Global Variable: PTR_ms_loadedGangs_0094b300
// Address:  0x94b300
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 80 2a a7 00 00 00 00 00
// Decoded value:   00a72a80

pointer PTR_ms_loadedGangs_0094b300 = 00a72a80;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x493c8c` | CStreaming::StreamZoneModels | CStreaming | READ | No |
| `0x49b040` | CStreaming::RemoveCurrentZonesModels | CStreaming | READ | No |
| `0x49a368` | CStreaming::StreamZoneModels_Gangs | CStreaming | READ | No |
| `0x49a5a4` | CStreaming::StreamZoneModels_Gangs | CStreaming | READ | No |
| `0x49a6f0` | CStreaming::StreamZoneModels_Gangs | CStreaming | READ | No |
| `0x6575d0` | CStreaming::Init2 | CStreaming | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa72a80` | — | — | — | DATA | No |
