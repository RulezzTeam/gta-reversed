# Global `PTR_ReturnInteriorToPool_00941128`

| Property | Value |
| -------- | ----- |
| **Address** | `0x941128` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e4 4c 63 00 00 00 00 00`

**Decoded Value:** `00634ce4`

### C-like Declaration

```c
// Global Variable: PTR_ReturnInteriorToPool_00941128
// Address:  0x941128
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e4 4c 63 00 00 00 00 00
// Decoded value:   00634ce4

pointer PTR_ReturnInteriorToPool_00941128 = 00634ce4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3200f4` | InteriorManager_c::ReturnInteriorToPool | InteriorManager_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x634ce4` | InteriorManager_c::ReturnInteriorToPool | — | — | DATA | No |
