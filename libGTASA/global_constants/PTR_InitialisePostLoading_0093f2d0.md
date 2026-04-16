# Global `PTR_InitialisePostLoading_0093f2d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93f2d0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f8 de 56 00 00 00 00 00`

**Decoded Value:** `0056def8`

### C-like Declaration

```c
// Global Variable: PTR_InitialisePostLoading_0093f2d0
// Address:  0x93f2d0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f8 de 56 00 00 00 00 00
// Decoded value:   0056def8

pointer PTR_InitialisePostLoading_0093f2d0 = 0056def8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31c444` | CAECollisionAudioEntity::InitialisePostLoading | CAECollisionAudioEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x56def8` | CAECollisionAudioEntity::InitialisePostLoading | — | — | DATA | No |
