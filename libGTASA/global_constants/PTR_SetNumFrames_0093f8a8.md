# Global `PTR_SetNumFrames_0093f8a8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93f8a8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `dc 3e 56 00 00 00 00 00`

**Decoded Value:** `00563edc`

### C-like Declaration

```c
// Global Variable: PTR_SetNumFrames_0093f8a8
// Address:  0x93f8a8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): dc 3e 56 00 00 00 00 00
// Decoded value:   00563edc

pointer PTR_SetNumFrames_0093f8a8 = 00563edc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31cff4` | CAnimBlendSequence::SetNumFrames | CAnimBlendSequence | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x563edc` | CAnimBlendSequence::SetNumFrames | — | — | DATA | No |
