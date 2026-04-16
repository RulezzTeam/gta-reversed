# Global `android_device`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82630c` |
| **Type** | `ALCchar[16]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** audiotrack.c:38

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `41 6e 64 72 6f 69 64 20 44 65 66 61 75 6c 74 00`

**Decoded Value:** `Android Default`

### C-like Declaration

```c
// Global Variable: android_device
// Address:  0x82630c
// Type:     ALCchar[16]
// Size:     16 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  audiotrack.c:38

// Raw bytes (hex): 41 6e 64 72 6f 69 64 20 44 65 66 61 75 6c 74 00
// Decoded value:   Android Default

const char* android_device = "Android Default";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x41a0a4` | android_open_playback | — | PARAM | No |
