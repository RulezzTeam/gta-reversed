# Global `android_funcs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9247a0` |
| **Type** | `BackendFuncs` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 112 bytes |

## Comments

**EOL Comment:** audiotrack.c:292

**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `24 a0 41 00 00 00 00 00 d4 a2 41 00 00 00 00 00 08 a3 41 00 00 00 00 00 80 a3 41 00 00 00 00 00 c0 a3 41 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 9b 3f 00 00 00 00 00 74 9b 3f 00 00 00 00 00 e8 9b 3f 00 00 00 00 00`

### C-like Declaration

```c
// Global Variable: android_funcs
// Address:  0x9247a0
// Type:     BackendFuncs
// Size:     112 bytes
// Section:  .data.rel.ro
// Initialized: Yes
// Comment:  audiotrack.c:292

// Raw bytes (hex): 24 a0 41 00 00 00 00 00 d4 a2 41 00 00 00 00 00 08 a3 41 00 00 00 00 00 80 a3 41 00 00 00 00 00 c0 a3 41 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 9b 3f 00 00 00 00 00 74 9b 3f 00 00 00 00 00 e8 9b 3f 00 00 00 00 00

BackendFuncs android_funcs = 0x24a0410000000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4141e8` | alc_audiotrack_init | — | PARAM | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x41a024` | android_open_playback | — | — | DATA | No |
