# Global `PTR_bSnapShotActive_0094b520`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b520` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `88 e3 df 00 00 00 00 00`

**Decoded Value:** `00dfe388`

### C-like Declaration

```c
// Global Variable: PTR_bSnapShotActive_0094b520
// Address:  0x94b520
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 88 e3 df 00 00 00 00 00
// Decoded value:   00dfe388

pointer PTR_bSnapShotActive_0094b520 = 00dfe388;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7e40d8` | CSpecialFX::Init | CSpecialFX | READ | No |
| `0x7f13d8` | CWeather::Update | CWeather | READ | No |
| `0x7d7e5c` | CPostEffects::Render | CPostEffects | READ | No |
| `0x7e5fe4` | CSpecialFX::Render2DFXs | CSpecialFX | READ | No |
| `0x60463c` | CTimer::Update | CTimer | READ | No |
| `0x604748` | CTimer::UpdateVariables | CTimer | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdfe388` | — | — | — | DATA | No |
