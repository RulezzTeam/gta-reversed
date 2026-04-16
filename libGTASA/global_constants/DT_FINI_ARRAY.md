# Global `__DT_FINI_ARRAY`

| Property | Value |
| -------- | ----- |
| **Address** | `0x921e00` |
| **Type** | `pointer` |
| **Section** | `.fini_array` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_FINI_ARRAY  [0x821e00 - 0x821e17]

## Value & Representation

**Hex Dump:** `a0 1a 33 00 00 00 00 00`

**Decoded Value:** `00331aa0`

### C-like Declaration

```c
// Global Variable: __DT_FINI_ARRAY
// Address:  0x921e00
// Type:     pointer
// Size:     8 bytes
// Section:  .fini_array
// Initialized: Yes

// Raw bytes (hex): a0 1a 33 00 00 00 00 00
// Decoded value:   00331aa0

pointer __DT_FINI_ARRAY = 00331aa0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x390` | — | — | DATA | No |
| `0x93d668` | — | — | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x331aa0` | __on_dlclose | — | — | DATA | No |
