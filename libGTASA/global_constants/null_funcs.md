# Global `null_funcs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x924730` |
| **Type** | `BackendFuncs` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 112 bytes |

## Comments

**EOL Comment:** null.c:136

**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `38 9c 41 00 00 00 00 00 b8 9c 41 00 00 00 00 00 e8 9c 41 00 00 00 00 00 04 9e 41 00 00 00 00 00 4c 9e 41 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 9b 3f 00 00 00 00 00 74 9b 3f 00 00 00 00 00 e8 9b 3f 00 00 00 00 00`

### C-like Declaration

```c
// Global Variable: null_funcs
// Address:  0x924730
// Type:     BackendFuncs
// Size:     112 bytes
// Section:  .data.rel.ro
// Initialized: Yes
// Comment:  null.c:136

// Raw bytes (hex): 38 9c 41 00 00 00 00 00 b8 9c 41 00 00 00 00 00 e8 9c 41 00 00 00 00 00 04 9e 41 00 00 00 00 00 4c 9e 41 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 9b 3f 00 00 00 00 00 74 9b 3f 00 00 00 00 00 e8 9b 3f 00 00 00 00 00

BackendFuncs null_funcs = 0x389c410000000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x413a30` | alc_null_init | — | PARAM | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x419c38` | null_open_playback | — | — | DATA | No |
