# Global `s_shad_car_00864c18`

| Property | Value |
| -------- | ----- |
| **Address** | `0x864c18` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 9 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `73 68 61 64 5f 63 61 72 00`

**Decoded Value:** `shad_car`

### C-like Declaration

```c
// Global Variable: s_shad_car_00864c18
// Address:  0x864c18
// Type:     TerminatedCString
// Size:     9 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 73 68 61 64 5f 63 61 72 00
// Decoded value:   shad_car

const char* s_shad_car_00864c18 = "shad_car";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7e1c34` | CShadows::UpdatePermanentShadows | CShadows | PARAM | No |
| `0x7dd194` | CShadows::Init | CShadows | PARAM | No |
