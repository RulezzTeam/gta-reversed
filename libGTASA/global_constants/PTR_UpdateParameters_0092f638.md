# Global `PTR_UpdateParameters_0092f638`

| Property | Value |
| -------- | ----- |
| **Address** | `0x92f638` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `0c 4d 57 00 00 00 00 00`

**Decoded Value:** `00574d0c`

### C-like Declaration

```c
// Global Variable: PTR_UpdateParameters_0092f638
// Address:  0x92f638
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 0c 4d 57 00 00 00 00 00
// Decoded value:   00574d0c

pointer PTR_UpdateParameters_0092f638 = 00574d0c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6955b0` | CPed::~CPed | CPed | DATA | No |
| `0x694d74` | CPed::CPed | CPed | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x574d0c` | CAEPedAudioEntity::UpdateParameters | — | — | DATA | No |
