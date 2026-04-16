# Global `PTR_HeatHaze_0094ae40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ae40` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `48 17 e2 00 00 00 00 00`

**Decoded Value:** `00e21748`

### C-like Declaration

```c
// Global Variable: PTR_HeatHaze_0094ae40
// Address:  0x94ae40
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 48 17 e2 00 00 00 00 00
// Decoded value:   00e21748

pointer PTR_HeatHaze_0094ae40 = 00e21748;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7f1468` | CWeather::Update | CWeather | READ | No |
| `0x7d7ad0` | CPostEffects::Render | CPostEffects | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe21748` | — | — | — | DATA | No |
