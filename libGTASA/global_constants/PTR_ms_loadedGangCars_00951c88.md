# Global `PTR_ms_loadedGangCars_00951c88`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951c88` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `82 2a a7 00 00 00 00 00`

**Decoded Value:** `00a72a82`

### C-like Declaration

```c
// Global Variable: PTR_ms_loadedGangCars_00951c88
// Address:  0x951c88
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 82 2a a7 00 00 00 00 00
// Decoded value:   00a72a82

pointer PTR_ms_loadedGangCars_00951c88 = 00a72a82;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x49b044` | CStreaming::RemoveCurrentZonesModels | CStreaming | READ | No |
| `0x49a37c` | CStreaming::StreamZoneModels_Gangs | CStreaming | READ | No |
| `0x49a948` | CStreaming::StreamZoneModels_Gangs | CStreaming | READ | No |
| `0x49a5f4` | CStreaming::StreamZoneModels_Gangs | CStreaming | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa72a82` | — | — | — | DATA | No |
