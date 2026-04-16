# Global `PTR_HeatHazeFXControl_0094b860`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b860` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `4c 17 e2 00 00 00 00 00`

**Decoded Value:** `00e2174c`

### C-like Declaration

```c
// Global Variable: PTR_HeatHazeFXControl_0094b860
// Address:  0x94b860
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 4c 17 e2 00 00 00 00 00
// Decoded value:   00e2174c

pointer PTR_HeatHazeFXControl_0094b860 = 00e2174c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7f14c8` | CWeather::Update | CWeather | READ | No |
| `0x7d7b48` | CPostEffects::Render | CPostEffects | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe2174c` | — | — | — | DATA | No |
