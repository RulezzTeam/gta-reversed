# Global `PTR_~TDBArray_0094dc50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94dc50` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ac 7c 38 00 00 00 00 00`

**Decoded Value:** `00387cac`

### C-like Declaration

```c
// Global Variable: PTR_~TDBArray_0094dc50
// Address:  0x94dc50
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ac 7c 38 00 00 00 00 00
// Decoded value:   00387cac

pointer PTR_~TDBArray_0094dc50 = 00387cac;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3323f8` | _GLOBAL__sub_I_batexdb_runtime.cpp | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x387cac` | TDBArray<TextureDatabaseRuntime_*>::~TDBArray | — | — | DATA | No |
