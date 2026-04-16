# Global `opensl_funcs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x924a98` |
| **Type** | `BackendFuncs` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 112 bytes |

## Comments

**EOL Comment:** opensl.c:441

**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `54 a9 41 00 00 00 00 00 74 ac 41 00 00 00 00 00 e4 ac 41 00 00 00 00 00 f4 ae 41 00 00 00 00 00 28 b3 41 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 9b 3f 00 00 00 00 00 74 9b 3f 00 00 00 00 00 e8 9b 3f 00 00 00 00 00`

### C-like Declaration

```c
// Global Variable: opensl_funcs
// Address:  0x924a98
// Type:     BackendFuncs
// Size:     112 bytes
// Section:  .data.rel.ro
// Initialized: Yes
// Comment:  opensl.c:441

// Raw bytes (hex): 54 a9 41 00 00 00 00 00 74 ac 41 00 00 00 00 00 e4 ac 41 00 00 00 00 00 f4 ae 41 00 00 00 00 00 28 b3 41 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 9b 3f 00 00 00 00 00 74 9b 3f 00 00 00 00 00 e8 9b 3f 00 00 00 00 00

BackendFuncs opensl_funcs = 0x54a9410000000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x415bcc` | alc_opensl_init | — | PARAM | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x41a954` | opensl_open_playback | — | — | DATA | No |
