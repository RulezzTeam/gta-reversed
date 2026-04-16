# Global `s_%.2f_ft_00851e4d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x851e4d` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `25 2e 32 66 20 66 74 00`

**Decoded Value:** `%.2f ft`

### C-like Declaration

```c
// Global Variable: s_%.2f_ft_00851e4d
// Address:  0x851e4d
// Type:     string
// Size:     8 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 25 2e 32 66 20 66 74 00
// Decoded value:   %.2f ft

const char* s_%.2f_ft_00851e4d = "%.2f ft";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5fd784` | CStats::ConstructStatLine | CStats | PARAM | No |
| `0x5fdeb0` | CStats::BuildStatLine | CStats | PARAM | No |
