# Global `WindVariation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x864ebc` |
| **Type** | `float[16]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 64 bytes |

## Comments

**EOL Comment:** weather.cpp:785

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `00 00 00 3f 9a 99 99 be cd cc 4c 3f 00 00 00 00 cd cc cc be cd cc 4c bf 9a 99 99 3e cd cc cc bd 66 66 66 bf 00 00 00 bf 33 33 33 3f 33 33 33 3f 9a 99 99 3e 33 33 33 3f 00 00 00 00 00 00 00 bf`

### C-like Declaration

```c
// Global Variable: WindVariation
// Address:  0x864ebc
// Type:     float[16]
// Size:     64 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  weather.cpp:785

// Raw bytes (hex): 00 00 00 3f 9a 99 99 be cd cc 4c 3f 00 00 00 00 cd cc cc be cd cc 4c bf 9a 99 99 3e cd cc cc bd 66 66 66 bf 00 00 00 bf 33 33 33 3f 33 33 33 3f 9a 99 99 3e 33 33 33 3f 00 00 00 00 00 00 00 bf

float[16] WindVariation = 0x0000003f9a9999be;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7f171c` | CWeather::Update | CWeather | DATA | No |
| `0x7f1728` | CWeather::Update | CWeather | DATA | No |
| `0x7f1734` | CWeather::Update | CWeather | DATA | No |
| `0x7f1740` | CWeather::Update | CWeather | DATA | No |
| `0x7f1748` | CWeather::Update | CWeather | DATA | No |
| `0x7f1758` | CWeather::Update | CWeather | DATA | No |
| `0x7f17d8` | CWeather::Update | CWeather | DATA | No |
| `0x7f17e8` | CWeather::Update | CWeather | DATA | No |
| `0x7f17f8` | CWeather::Update | CWeather | DATA | No |
| `0x7f1818` | CWeather::Update | CWeather | DATA | No |
| `0x7f181c` | CWeather::Update | CWeather | DATA | No |
| `0x7f1828` | CWeather::Update | CWeather | DATA | No |
