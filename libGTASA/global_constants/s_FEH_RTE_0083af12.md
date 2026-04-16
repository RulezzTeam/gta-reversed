# Global `s_FEH_RTE_0083af12`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83af12` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `46 45 48 5f 52 54 45 00`

**Decoded Value:** `FEH_RTE`

### C-like Declaration

```c
// Global Variable: s_FEH_RTE_0083af12
// Address:  0x83af12
// Type:     TerminatedCString
// Size:     8 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 46 45 48 5f 52 54 45 00
// Decoded value:   FEH_RTE

const char* s_FEH_RTE_0083af12 = "FEH_RTE";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x457b38` | MobileMenu::InitForNag | MobileMenu | PARAM | No |
