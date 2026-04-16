# Global `PTR_DisabledEffects_00950698`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950698` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `80 de e3 00 00 00 00 00`

**Decoded Value:** `00e3de80`

### C-like Declaration

```c
// Global Variable: PTR_DisabledEffects_00950698
// Address:  0x950698
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 80 de e3 00 00 00 00 00
// Decoded value:   00e3de80

pointer PTR_DisabledEffects_00950698 = 00e3de80;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4065f8` | LoadReverbPreset | — | READ | No |
| `0x405b48` | alEffecti | — | READ | No |
| `0x405b60` | alEffecti | — | READ | No |
| `0x405b7c` | alEffecti | — | READ | No |
| `0x405b30` | alEffecti | — | READ | No |
| `0x405a7c` | alEffecti | — | READ | No |
| `0x405b08` | alEffecti | — | READ | No |
| `0x3fe54c` | alc_initconfig | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe3de80` | — | — | — | DATA | No |
