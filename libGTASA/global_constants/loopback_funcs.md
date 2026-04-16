# Global `loopback_funcs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x924a28` |
| **Type** | `BackendFuncs` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 112 bytes |

## Comments

**EOL Comment:** loopback.c:58

**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `fc a7 41 00 00 00 00 00 28 a8 41 00 00 00 00 00 2c a8 41 00 00 00 00 00 48 a9 41 00 00 00 00 00 50 a9 41 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 9b 3f 00 00 00 00 00 74 9b 3f 00 00 00 00 00 e8 9b 3f 00 00 00 00 00`

### C-like Declaration

```c
// Global Variable: loopback_funcs
// Address:  0x924a28
// Type:     BackendFuncs
// Size:     112 bytes
// Section:  .data.rel.ro
// Initialized: Yes
// Comment:  loopback.c:58

// Raw bytes (hex): fc a7 41 00 00 00 00 00 28 a8 41 00 00 00 00 00 2c a8 41 00 00 00 00 00 48 a9 41 00 00 00 00 00 50 a9 41 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 9b 3f 00 00 00 00 00 74 9b 3f 00 00 00 00 00 e8 9b 3f 00 00 00 00 00

BackendFuncs loopback_funcs = 0xfca7410000000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x415ba0` | alc_loopback_init | — | PARAM | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x41a7fc` | loopback_open_playback | — | — | DATA | No |
