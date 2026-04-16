# Global `s_lamp_shad_64_00864c8a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x864c8a` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 13 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `6c 61 6d 70 5f 73 68 61 64 5f 36 34 00`

**Decoded Value:** `lamp_shad_64`

### C-like Declaration

```c
// Global Variable: s_lamp_shad_64_00864c8a
// Address:  0x864c8a
// Type:     TerminatedCString
// Size:     13 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 6c 61 6d 70 5f 73 68 61 64 5f 36 34 00
// Decoded value:   lamp_shad_64

const char* s_lamp_shad_64_00864c8a = "lamp_shad_64";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7e1d14` | CShadows::UpdatePermanentShadows | CShadows | PARAM | No |
| `0x7dd2cc` | CShadows::Init | CShadows | PARAM | No |
