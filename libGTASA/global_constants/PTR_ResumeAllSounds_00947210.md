# Global `PTR_ResumeAllSounds_00947210`

| Property | Value |
| -------- | ----- |
| **Address** | `0x947210` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b8 db 56 00 00 00 00 00`

**Decoded Value:** `0056dbb8`

### C-like Declaration

```c
// Global Variable: PTR_ResumeAllSounds_00947210
// Address:  0x947210
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b8 db 56 00 00 00 00 00
// Decoded value:   0056dbb8

pointer PTR_ResumeAllSounds_00947210 = 0056dbb8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32c2c4` | CAEAudioHardware::ResumeAllSounds | CAEAudioHardware | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x56dbb8` | CAEAudioHardware::ResumeAllSounds | — | — | DATA | No |
