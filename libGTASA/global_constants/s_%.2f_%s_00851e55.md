# Global `s_%.2f_%s_00851e55`

| Property | Value |
| -------- | ----- |
| **Address** | `0x851e55` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `25 2e 32 66 20 25 73 00`

**Decoded Value:** `%.2f %s`

### C-like Declaration

```c
// Global Variable: s_%.2f_%s_00851e55
// Address:  0x851e55
// Type:     string
// Size:     8 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 25 2e 32 66 20 25 73 00
// Decoded value:   %.2f %s

const char* s_%.2f_%s_00851e55 = "%.2f %s";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5fd034` | CStats::ConstructStatLine | CStats | PARAM | No |
| `0x5fde60` | CStats::BuildStatLine | CStats | PARAM | No |
