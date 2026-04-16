# Global `PTR_ResetSoundEffects_00945fc8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x945fc8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c0 b0 59 00 00 00 00 00`

**Decoded Value:** `0059b0c0`

### C-like Declaration

```c
// Global Variable: PTR_ResetSoundEffects_00945fc8
// Address:  0x945fc8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c0 b0 59 00 00 00 00 00
// Decoded value:   0059b0c0

pointer PTR_ResetSoundEffects_00945fc8 = 0059b0c0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x329e34` | CAudioEngine::ResetSoundEffects | CAudioEngine | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x59b0c0` | CAudioEngine::ResetSoundEffects | — | — | DATA | No |
