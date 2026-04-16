# Global `PTR_UpdateParameters_0092f900`

| Property | Value |
| -------- | ----- |
| **Address** | `0x92f900` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `20 9c 59 00 00 00 00 00`

**Decoded Value:** `00599c20`

### C-like Declaration

```c
// Global Variable: PTR_UpdateParameters_0092f900
// Address:  0x92f900
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 20 9c 59 00 00 00 00 00
// Decoded value:   00599c20

pointer PTR_UpdateParameters_0092f900 = 00599c20;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x339d40` | _GLOBAL__sub_I_weather.cpp | — | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x599c20` | CAEWeatherAudioEntity::UpdateParameters | — | — | DATA | No |
