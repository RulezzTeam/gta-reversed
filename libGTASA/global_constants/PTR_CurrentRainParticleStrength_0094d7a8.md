# Global `PTR_CurrentRainParticleStrength_0094d7a8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d7a8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `78 17 e2 00 00 00 00 00`

**Decoded Value:** `00e21778`

### C-like Declaration

```c
// Global Variable: PTR_CurrentRainParticleStrength_0094d7a8
// Address:  0x94d7a8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 78 17 e2 00 00 00 00 00
// Decoded value:   00e21778

pointer PTR_CurrentRainParticleStrength_0094d7a8 = 00e21778;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7f28ac` | CWeather::RenderRainStreaks | CWeather | READ | No |
| `0x7f2bc4` | CWeather::RenderRainStreaks | CWeather | READ | No |
| `0x7f0b98` | CWeather::Init | CWeather | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe21778` | — | — | — | DATA | No |
