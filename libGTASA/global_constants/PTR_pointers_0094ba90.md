# Global `PTR_pointers_0094ba90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ba90` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `28 50 9b 00 00 00 00 00`

**Decoded Value:** `009b5028`

### C-like Declaration

```c
// Global Variable: PTR_pointers_0094ba90
// Address:  0x94ba90
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 28 50 9b 00 00 00 00 00
// Decoded value:   009b5028

pointer PTR_pointers_0094ba90 = 009b5028;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 13 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x332474` | __cxx_global_array_dtor | — | READ | No |
| `0x3325ec` | _GLOBAL__sub_I_OSWrapperInt.cpp | — | READ | No |
| `0x42707c` | LIB_PointerGetWheel | — | READ | No |
| `0x427058` | LIB_PointerGetButton | — | READ | No |
| `0x427094` | LIB_PointerSetDoubleClickDelay | — | READ | No |
| `0x4270c0` | LIB_PointerDoubleClicked | — | READ | No |
| `0x41ee30` | AND_TouchEvent | — | READ | No |
| `0x426ff8` | LIB_PointerGetCoordinates | — | READ | No |
| `0x41e3e0` | LIB_InputUpdate | — | READ | No |
| `0x41d1e4` | LIB_InputEvent | — | READ | No |
| `0x41d088` | LIB_InputEvent | — | READ | No |
| `0x41d140` | LIB_InputEvent | — | READ | No |
| `0x41d060` | LIB_InputEvent | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9b5028` | — | — | — | DATA | No |
