# Global `PTR_Sandstorm_0094f648`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f648` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `24 17 e2 00 00 00 00 00`

**Decoded Value:** `00e21724`

### C-like Declaration

```c
// Global Variable: PTR_Sandstorm_0094f648
// Address:  0x94f648
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 24 17 e2 00 00 00 00 00
// Decoded value:   00e21724

pointer PTR_Sandstorm_0094f648 = 00e21724;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x56b390` | CAEAmbienceTrackManager::UpdateAmbienceTrackAndVolume | CAEAmbienceTrackManager | READ | No |
| `0x7f0b8c` | CWeather::Init | CWeather | READ | No |
| `0x7f115c` | CWeather::Update | CWeather | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe21724` | — | — | — | DATA | No |
