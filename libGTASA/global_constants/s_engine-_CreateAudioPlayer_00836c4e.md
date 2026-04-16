# Global `s_engine->CreateAudioPlayer_00836c4e`

| Property | Value |
| -------- | ----- |
| **Address** | `0x836c4e` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 26 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `65 6e 67 69 6e 65 2d 3e 43 72 65 61 74 65 41 75 64 69 6f 50 6c 61 79 65 72 00`

**Decoded Value:** `engine->CreateAudioPlayer`

### C-like Declaration

```c
// Global Variable: s_engine->CreateAudioPlayer_00836c4e
// Address:  0x836c4e
// Type:     string
// Size:     26 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 65 6e 67 69 6e 65 2d 3e 43 72 65 61 74 65 41 75 64 69 6f 50 6c 61 79 65 72 00
// Decoded value:   engine->CreateAudioPlayer

const char* s_engine->CreateAudioPlayer_00836c4e = "engine->CreateAudioPlayer";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x41ae88` | opensl_reset_playback | — | PARAM | No |
