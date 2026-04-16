# Global `PTR_IsRadioTuneSoundActive_00948fa8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948fa8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f8 25 57 00 00 00 00 00`

**Decoded Value:** `005725f8`

### C-like Declaration

```c
// Global Variable: PTR_IsRadioTuneSoundActive_00948fa8
// Address:  0x948fa8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f8 25 57 00 00 00 00 00
// Decoded value:   005725f8

pointer PTR_IsRadioTuneSoundActive_00948fa8 = 005725f8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32fdf4` | CAEFrontendAudioEntity::IsRadioTuneSoundActive | CAEFrontendAudioEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5725f8` | CAEFrontendAudioEntity::IsRadioTuneSoundActive | — | — | DATA | No |
