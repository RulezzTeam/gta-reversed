# Global `PTR_UpdateParameters_0092f5d8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x92f5d8` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `40 0b 57 00 00 00 00 00`

**Decoded Value:** `00570b40`

### C-like Declaration

```c
// Global Variable: PTR_UpdateParameters_0092f5d8
// Address:  0x92f5d8
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 40 0b 57 00 00 00 00 00
// Decoded value:   00570b40

pointer PTR_UpdateParameters_0092f5d8 = 00570b40;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x339db8` | _GLOBAL__sub_I_Explosion.cpp | — | DATA | No |
| `0x3347dc` | _GLOBAL__sub_I_AudioEngine.cpp | — | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x570b40` | CAEExplosionAudioEntity::UpdateParameters | — | — | DATA | No |
