# Global `s_$%.2f_%s_$%.2f_00851e1f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x851e1f` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 15 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `24 25 2e 32 66 20 25 73 20 24 25 2e 32 66 00`

**Decoded Value:** `$%.2f %s $%.2f`

### C-like Declaration

```c
// Global Variable: s_$%.2f_%s_$%.2f_00851e1f
// Address:  0x851e1f
// Type:     string
// Size:     15 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 24 25 2e 32 66 20 25 73 20 24 25 2e 32 66 00
// Decoded value:   $%.2f %s $%.2f

const char* s_$%.2f_%s_$%.2f_00851e1f = "$%.2f %s $%.2f";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5fdcd4` | CStats::BuildStatLine | CStats | PARAM | No |
