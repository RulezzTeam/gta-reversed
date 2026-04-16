# Global `PTR_CurrentFlags_Camera_009507d8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9507d8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `6c 19 e2 00 00 00 00 00`

**Decoded Value:** `00e2196c`

### C-like Declaration

```c
// Global Variable: PTR_CurrentFlags_Camera_009507d8
// Address:  0x9507d8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 6c 19 e2 00 00 00 00 00
// Decoded value:   00e2196c

pointer PTR_CurrentFlags_Camera_009507d8 = 00e2196c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7f3b84` | CCullZones::Init | CCullZones | READ | No |
| `0x7f3bdc` | CCullZones::Update | CCullZones | READ | No |
| `0x7f230c` | CWeather::UpdateInTunnelness | CWeather | READ | No |
| `0x7f456c` | CCullZones::CamNoRain | CCullZones | READ | No |
| `0x7f451c` | CCullZones::InRoomForAudio | CCullZones | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe2196c` | — | — | — | DATA | No |
