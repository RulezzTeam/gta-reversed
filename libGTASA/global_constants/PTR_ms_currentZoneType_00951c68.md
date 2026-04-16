# Global `PTR_ms_currentZoneType_00951c68`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951c68` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `10 2a a7 00 00 00 00 00`

**Decoded Value:** `00a72a10`

### C-like Declaration

```c
// Global Variable: PTR_ms_currentZoneType_00951c68
// Address:  0x951c68
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 10 2a a7 00 00 00 00 00
// Decoded value:   00a72a10

pointer PTR_ms_currentZoneType_00951c68 = 00a72a10;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x493968` | CStreaming::StreamZoneModels | CStreaming | READ | No |
| `0x493b78` | CStreaming::StreamZoneModels | CStreaming | READ | No |
| `0x49b03c` | CStreaming::RemoveCurrentZonesModels | CStreaming | READ | No |
| `0x4918f0` | CStreaming::ReInit | CStreaming | READ | No |
| `0x497f30` | CStreaming::RemoveLoadedZoneModel | CStreaming | READ | No |
| `0x6575cc` | CStreaming::Init2 | CStreaming | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa72a10` | — | — | — | DATA | No |
