# Global `aanscalefactor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x85a380` |
| **Type** | `double[8]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 64 bytes |

## Comments

**EOL Comment:** JCDCTMGR.C:142

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `00 00 00 00 00 00 f0 3f ef 61 48 b1 50 31 f6 3f ca 6f 4d 91 ae e7 f4 3f aa 11 6c ef 62 d0 f2 3f 00 00 00 00 00 00 f0 3f 3b bf a7 c0 69 24 e9 3f bb 20 c7 7b 7a 51 e1 3f 5d ab 72 de 55 a8 d1 3f`

### C-like Declaration

```c
// Global Variable: aanscalefactor
// Address:  0x85a380
// Type:     double[8]
// Size:     64 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  JCDCTMGR.C:142

// Raw bytes (hex): 00 00 00 00 00 00 f0 3f ef 61 48 b1 50 31 f6 3f ca 6f 4d 91 ae e7 f4 3f aa 11 6c ef 62 d0 f2 3f 00 00 00 00 00 00 f0 3f 3b bf a7 c0 69 24 e9 3f bb 20 c7 7b 7a 51 e1 3f 5d ab 72 de 55 a8 d1 3f

double[8] aanscalefactor = 0x000000000000f03f;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6644c0` | start_pass_fdctmgr | — | READ | No |
