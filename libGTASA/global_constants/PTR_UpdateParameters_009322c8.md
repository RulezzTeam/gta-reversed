# Global `PTR_UpdateParameters_009322c8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9322c8` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `34 75 59 00 00 00 00 00`

**Decoded Value:** `00597534`

### C-like Declaration

```c
// Global Variable: PTR_UpdateParameters_009322c8
// Address:  0x9322c8
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 34 75 59 00 00 00 00 00
// Decoded value:   00597534

pointer PTR_UpdateParameters_009322c8 = 00597534;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x694ddc` | CPed::CPed | CPed | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x597534` | CAEWeaponAudioEntity::UpdateParameters | — | — | DATA | No |
