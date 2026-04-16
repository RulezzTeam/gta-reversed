# Global `s_shad_heli_00864c2a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x864c2a` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 10 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `73 68 61 64 5f 68 65 6c 69 00`

**Decoded Value:** `shad_heli`

### C-like Declaration

```c
// Global Variable: s_shad_heli_00864c2a
// Address:  0x864c2a
// Type:     TerminatedCString
// Size:     10 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 73 68 61 64 5f 68 65 6c 69 00
// Decoded value:   shad_heli

const char* s_shad_heli_00864c2a = "shad_heli";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7e1ccc` | CShadows::UpdatePermanentShadows | CShadows | PARAM | No |
| `0x7dd1d0` | CShadows::Init | CShadows | PARAM | No |
