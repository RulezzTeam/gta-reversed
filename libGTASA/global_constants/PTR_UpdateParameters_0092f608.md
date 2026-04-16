# Global `PTR_UpdateParameters_0092f608`

| Property | Value |
| -------- | ----- |
| **Address** | `0x92f608` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `a0 24 57 00 00 00 00 00`

**Decoded Value:** `005724a0`

### C-like Declaration

```c
// Global Variable: PTR_UpdateParameters_0092f608
// Address:  0x92f608
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): a0 24 57 00 00 00 00 00
// Decoded value:   005724a0

pointer PTR_UpdateParameters_0092f608 = 005724a0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x59bbb8` | CAudioEngine::~CAudioEngine | CAudioEngine | DATA | No |
| `0x3347a4` | _GLOBAL__sub_I_AudioEngine.cpp | — | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5724a0` | CAEFrontendAudioEntity::UpdateParameters | — | — | DATA | No |
