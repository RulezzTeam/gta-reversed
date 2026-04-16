# Global `PTR_UpdateParameters_0092f708`

| Property | Value |
| -------- | ----- |
| **Address** | `0x92f708` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `14 0c 58 00 00 00 00 00`

**Decoded Value:** `00580c14`

### C-like Declaration

```c
// Global Variable: PTR_UpdateParameters_0092f708
// Address:  0x92f708
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 14 0c 58 00 00 00 00 00
// Decoded value:   00580c14

pointer PTR_UpdateParameters_0092f708 = 00580c14;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x59bb88` | CAudioEngine::~CAudioEngine | CAudioEngine | DATA | No |
| `0x3347c8` | _GLOBAL__sub_I_AudioEngine.cpp | — | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x580c14` | CAEScriptAudioEntity::UpdateParameters | — | — | DATA | No |
