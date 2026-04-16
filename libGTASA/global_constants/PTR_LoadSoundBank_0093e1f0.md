# Global `PTR_LoadSoundBank_0093e1f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93e1f0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `34 d2 56 00 00 00 00 00`

**Decoded Value:** `0056d234`

### C-like Declaration

```c
// Global Variable: PTR_LoadSoundBank_0093e1f0
// Address:  0x93e1f0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 34 d2 56 00 00 00 00 00
// Decoded value:   0056d234

pointer PTR_LoadSoundBank_0093e1f0 = 0056d234;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31a284` | CAEAudioHardware::LoadSoundBank | CAEAudioHardware | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x56d234` | CAEAudioHardware::LoadSoundBank | — | — | DATA | No |
