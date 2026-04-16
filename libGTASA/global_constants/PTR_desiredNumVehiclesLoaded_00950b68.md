# Global `PTR_desiredNumVehiclesLoaded_00950b68`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950b68` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `dc eb 95 00 00 00 00 00`

**Decoded Value:** `0095ebdc`

### C-like Declaration

```c
// Global Variable: PTR_desiredNumVehiclesLoaded_00950b68
// Address:  0x950b68
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): dc eb 95 00 00 00 00 00
// Decoded value:   0095ebdc

pointer PTR_desiredNumVehiclesLoaded_00950b68 = 0095ebdc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4937c8` | CStreaming::StreamVehiclesAndPeds | CStreaming | READ | No |
| `0x657728` | CStreaming::Init2 | CStreaming | READ | No |
| `0x65ee80` | CStreaming::ReadIniFile | CStreaming | READ | No |
| `0x4944e8` | CStreaming::ProcessLoadingChannel | CStreaming | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x95ebdc` | — | — | — | DATA | No |
