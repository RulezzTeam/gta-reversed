# Global `PTR_AddInterior_00948ad0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948ad0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `6c 0a 63 00 00 00 00 00`

**Decoded Value:** `00630a6c`

### C-like Declaration

```c
// Global Variable: PTR_AddInterior_00948ad0
// Address:  0x948ad0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 6c 0a 63 00 00 00 00 00
// Decoded value:   00630a6c

pointer PTR_AddInterior_00948ad0 = 00630a6c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32f444` | InteriorGroup_c::AddInterior | InteriorGroup_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x630a6c` | InteriorGroup_c::AddInterior | — | — | DATA | No |
