# Global `SCREEN_EXTRA_MULT_CHANGE_RATE`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98ec40` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PostEffects.h:576

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `6f 12 03 3a`

**Decoded Value:** `0.0005000000`

### C-like Declaration

```c
// Global Variable: SCREEN_EXTRA_MULT_CHANGE_RATE
// Address:  0x98ec40
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  PostEffects.h:576

// Raw bytes (hex): 6f 12 03 3a
// Decoded value:   0.0005000000

float SCREEN_EXTRA_MULT_CHANGE_RATE = 0.0005000000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e400` | — | — | DATA | No |
| `0x682abc` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | WRITE | No |
| `0x683144` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7da430` | CPostEffects::MobileRender | CPostEffects | READ | No |
| `0x7d74d4` | CPostEffects::Render | CPostEffects | READ | No |
| `0x65eedc` | CStreaming::ReadIniFile | CStreaming | WRITE | No |
