# Global `s_radio_playback_0083b09d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83b09d` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 15 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `72 61 64 69 6f 5f 70 6c 61 79 62 61 63 6b 00`

**Decoded Value:** `radio_playback`

### C-like Declaration

```c
// Global Variable: s_radio_playback_0083b09d
// Address:  0x83b09d
// Type:     TerminatedCString
// Size:     15 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 72 61 64 69 6f 5f 70 6c 61 79 62 61 63 6b 00
// Decoded value:   radio_playback

const char* s_radio_playback_0083b09d = "radio_playback";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x9869b8` | — | — | DATA | No |
| `0x4639bc` | AudioScreen::RadioSelection::RadioSelection | RadioSelection | PARAM | No |
| `0x613a5c` | CMenuManager::LoadAllTextures | CMenuManager | PARAM | No |
