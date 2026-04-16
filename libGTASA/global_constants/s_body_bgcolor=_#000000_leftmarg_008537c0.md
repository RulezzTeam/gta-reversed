# Global `s_<body_bgcolor="#000000"_leftmarg_008537c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8537c0` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 92 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `3c 62 6f 64 79 20 62 67 63 6f 6c 6f 72 3d 22 23 30 30 30 30 30 30 22 20 6c 65 66 74 6d 61 72 67 69 6e 3d 22 31 30 22 20 74 6f 70 6d 61 72 67 69 6e 3d 22 31 30 22 20 6d 61 72 67 69 6e 77 69 64 74 68 3d 22 31 30 22 20 6d 61 72 67 69 6e 68 65 69 67 68 74 3d 22 31 30 22 3e 0a 00`

**Decoded Value:** `<body bgcolor="#000000" leftmargin="10" topmargin="10" marginwidth="10" marginheight="10"> `

### C-like Declaration

```c
// Global Variable: s_<body_bgcolor="#000000"_leftmarg_008537c0
// Address:  0x8537c0
// Type:     string
// Size:     92 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 3c 62 6f 64 79 20 62 67 63 6f 6c 6f 72 3d 22 23 30 30 30 30 30 30 22 20 6c 65 66 74 6d 61 72 67 69 6e 3d 22 31 30 22 20 74 6f 70 6d 61 72 67 69 6e 3d 22 31 30 22 20 6d 61 72 67 69 6e 77 69 64 74 68 3d 22 31 30 22 20 6d 61 72 67 69 6e 68 65 69 67 68 74 3d 22 31 30 22 3e 0a 00
// Decoded value:   <body bgcolor="#000000" leftmargin="10" topmargin="10" marginwidth="10" marginheight="10">


const char* s_<body_bgcolor="#000000"_leftmarg_008537c0 = "<body bgcolor=\"#000000\" leftmargin=\"10\" topmargin=\"10\" marginwidth=\"10\" marginheight=\"10\">\n";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x61ae30` | CMenuManager::SaveStatsToFile | CMenuManager | PARAM | No |
