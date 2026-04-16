# Global `PTR_ForceWeather_0093fd28`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93fd28` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d8 24 7f 00 00 00 00 00`

**Decoded Value:** `007f24d8`

### C-like Declaration

```c
// Global Variable: PTR_ForceWeather_0093fd28
// Address:  0x93fd28
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d8 24 7f 00 00 00 00 00
// Decoded value:   007f24d8

pointer PTR_ForceWeather_0093fd28 = 007f24d8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31d8f4` | CWeather::ForceWeather | CWeather | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7f24d8` | CWeather::ForceWeather | — | — | DATA | No |
