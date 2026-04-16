# Global `s_%d_%s_%s_%f_%s_00851e7f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x851e7f` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 15 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `25 64 20 25 73 20 25 73 20 25 66 20 25 73 00`

**Decoded Value:** `%d %s %s %f %s`

### C-like Declaration

```c
// Global Variable: s_%d_%s_%s_%f_%s_00851e7f
// Address:  0x851e7f
// Type:     string
// Size:     15 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 25 64 20 25 73 20 25 73 20 25 66 20 25 73 00
// Decoded value:   %d %s %s %f %s

const char* s_%d_%s_%s_%f_%s_00851e7f = "%d %s %s %f %s";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5fac94` | CStats::LoadStatUpdateConditions | CStats | PARAM | No |
