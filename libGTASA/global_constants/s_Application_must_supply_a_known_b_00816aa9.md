# Global `s_Application_must_supply_a_known_b_00816aa9`

| Property | Value |
| -------- | ----- |
| **Address** | `0x816aa9` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 49 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `41 70 70 6c 69 63 61 74 69 6f 6e 20 6d 75 73 74 20 73 75 70 70 6c 79 20 61 20 6b 6e 6f 77 6e 20 62 61 63 6b 67 72 6f 75 6e 64 20 67 61 6d 6d 61 00`

**Decoded Value:** `Application must supply a known background gamma`

### C-like Declaration

```c
// Global Variable: s_Application_must_supply_a_known_b_00816aa9
// Address:  0x816aa9
// Type:     TerminatedCString
// Size:     49 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 41 70 70 6c 69 63 61 74 69 6f 6e 20 6d 75 73 74 20 73 75 70 70 6c 79 20 61 20 6b 6e 6f 77 6e 20 62 61 63 6b 67 72 6f 75 6e 64 20 67 61 6d 6d 61 00
// Decoded value:   Application must supply a known background gamma

const char* s_Application_must_supply_a_known_b_00816aa9 = "Application must supply a known background gamma";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3990f8` | png_set_background_fixed | — | PARAM | No |
| `0x3991d8` | png_set_background | — | PARAM | No |
