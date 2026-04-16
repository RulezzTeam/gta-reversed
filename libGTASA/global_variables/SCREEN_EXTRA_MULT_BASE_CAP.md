# Global `SCREEN_EXTRA_MULT_BASE_CAP`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98ec44` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PostEffects.h:577

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `33 33 b3 3e`

**Decoded Value:** `0.3500000`

### C-like Declaration

```c
// Global Variable: SCREEN_EXTRA_MULT_BASE_CAP
// Address:  0x98ec44
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  PostEffects.h:577

// Raw bytes (hex): 33 33 b3 3e
// Decoded value:   0.3500000

float SCREEN_EXTRA_MULT_BASE_CAP = 0.3500000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94da88` | — | — | DATA | No |
| `0x682acc` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | WRITE | No |
| `0x683154` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7da320` | CPostEffects::MobileRender | CPostEffects | READ | No |
| `0x7da490` | CPostEffects::MobileRender | CPostEffects | READ | No |
| `0x7d7390` | CPostEffects::Render | CPostEffects | READ | No |
| `0x7d7534` | CPostEffects::Render | CPostEffects | READ | No |
| `0x65eedc` | CStreaming::ReadIniFile | CStreaming | WRITE | No |
