# Global `PTR_SL_IID_PLAY_009510c8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9510c8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `98 e7 e3 00 00 00 00 00`

**Decoded Value:** `00e3e798`

### C-like Declaration

```c
// Global Variable: PTR_SL_IID_PLAY_009510c8
// Address:  0x9510c8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 98 e7 e3 00 00 00 00 00
// Decoded value:   00e3e798

pointer PTR_SL_IID_PLAY_009510c8 = 00e3e798;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x41b0c8` | opensl_start_playback | — | READ | No |
| `0x3f9258` | PauseOpenSLES | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe3e798` | — | — | — | DATA | No |
