# Global `s_boat_prop_00861a14`

| Property | Value |
| -------- | ----- |
| **Address** | `0x861a14` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 10 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `62 6f 61 74 5f 70 72 6f 70 00`

**Decoded Value:** `boat_prop`

### C-like Declaration

```c
// Global Variable: s_boat_prop_00861a14
// Address:  0x861a14
// Type:     TerminatedCString
// Size:     10 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 62 6f 61 74 5f 70 72 6f 70 00
// Decoded value:   boat_prop

const char* s_boat_prop_00861a14 = "boat_prop";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x78d430` | CBoat::PreRender | CBoat | PARAM | No |
