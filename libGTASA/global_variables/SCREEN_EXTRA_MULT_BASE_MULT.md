# Global `SCREEN_EXTRA_MULT_BASE_MULT`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98ec48` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PostEffects.h:578

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 80 3f`

**Decoded Value:** `1`

### C-like Declaration

```c
// Global Variable: SCREEN_EXTRA_MULT_BASE_MULT
// Address:  0x98ec48
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  PostEffects.h:578

// Raw bytes (hex): 00 00 80 3f
// Decoded value:   1

float SCREEN_EXTRA_MULT_BASE_MULT = 1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d1f8` | — | — | DATA | No |
| `0x682adc` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | WRITE | No |
| `0x683164` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7da4b8` | CPostEffects::MobileRender | CPostEffects | READ | No |
| `0x7d755c` | CPostEffects::Render | CPostEffects | READ | No |
| `0x65eedc` | CStreaming::ReadIniFile | CStreaming | WRITE | No |
