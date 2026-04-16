# Global `__DT_INIT_ARRAY`

| Property | Value |
| -------- | ----- |
| **Address** | `0x921958` |
| **Type** | `pointer` |
| **Section** | `.init_array` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_INIT_ARRAY  [0x821958 - 0x821dff]

## Value & Representation

**Hex Dump:** `ac 1a 33 00 00 00 00 00`

**Decoded Value:** `00331aac`

### C-like Declaration

```c
// Global Variable: __DT_INIT_ARRAY
// Address:  0x921958
// Type:     pointer
// Size:     8 bytes
// Section:  .init_array
// Initialized: Yes

// Raw bytes (hex): ac 1a 33 00 00 00 00 00
// Decoded value:   00331aac

pointer __DT_INIT_ARRAY = 00331aac;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x100088` | — | — | DATA | No |
| `0x100168` | — | — | DATA | No |
| `0x350` | — | — | DATA | No |
| `0x93d648` | — | — | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x331aac` | _GLOBAL__sub_I_EmuImmRendering.cpp | — | — | DATA | No |
