# Global `PTR_Service_00940110`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940110` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f8 94 59 00 00 00 00 00`

**Decoded Value:** `005994f8`

### C-like Declaration

```c
// Global Variable: PTR_Service_00940110
// Address:  0x940110
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f8 94 59 00 00 00 00 00
// Decoded value:   005994f8

pointer PTR_Service_00940110 = 005994f8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31e0c4` | CAEWeatherAudioEntity::Service | CAEWeatherAudioEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5994f8` | CAEWeatherAudioEntity::Service | — | — | DATA | No |
