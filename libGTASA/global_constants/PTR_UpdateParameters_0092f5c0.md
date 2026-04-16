# Global `PTR_UpdateParameters_0092f5c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x92f5c0` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `04 07 57 00 00 00 00 00`

**Decoded Value:** `00570704`

### C-like Declaration

```c
// Global Variable: PTR_UpdateParameters_0092f5c0
// Address:  0x92f5c0
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 04 07 57 00 00 00 00 00
// Decoded value:   00570704

pointer PTR_UpdateParameters_0092f5c0 = 00570704;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x333474` | _GLOBAL__sub_I_garages.cpp | — | DATA | No |
| `0x33484c` | _GLOBAL__sub_I_AudioEngine.cpp | — | DATA | No |
| `0x334858` | _GLOBAL__sub_I_AudioEngine.cpp | — | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x570704` | CAEDoorAudioEntity::UpdateParameters | — | — | DATA | No |
