# Global `PTR_SetOriginalFrequency_0093dfb8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93dfb8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e8 c1 56 00 00 00 00 00`

**Decoded Value:** `0056c1e8`

### C-like Declaration

```c
// Global Variable: PTR_SetOriginalFrequency_0093dfb8
// Address:  0x93dfb8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e8 c1 56 00 00 00 00 00
// Decoded value:   0056c1e8

pointer PTR_SetOriginalFrequency_0093dfb8 = 0056c1e8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x319e14` | CAEAudioChannel::SetOriginalFrequency | CAEAudioChannel | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x56c1e8` | CAEAudioChannel::SetOriginalFrequency | — | — | DATA | No |
