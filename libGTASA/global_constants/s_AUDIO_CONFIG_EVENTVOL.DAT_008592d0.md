# Global `s_AUDIO\CONFIG\EVENTVOL.DAT_008592d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8592d0` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 26 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `41 55 44 49 4f 5c 43 4f 4e 46 49 47 5c 45 56 45 4e 54 56 4f 4c 2e 44 41 54 00`

**Decoded Value:** `AUDIO\\CONFIG\\EVENTVOL.DAT`

### C-like Declaration

```c
// Global Variable: s_AUDIO\CONFIG\EVENTVOL.DAT_008592d0
// Address:  0x8592d0
// Type:     TerminatedCString
// Size:     26 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 41 55 44 49 4f 5c 43 4f 4e 46 49 47 5c 45 56 45 4e 54 56 4f 4c 2e 44 41 54 00
// Decoded value:   AUDIO\CONFIG\EVENTVOL.DAT

const char* s_AUDIO\CONFIG\EVENTVOL.DAT_008592d0 = "AUDIO\\CONFIG\\EVENTVOL.DAT";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x658808` | CAudioEngine::Initialise | CAudioEngine | PARAM | No |
