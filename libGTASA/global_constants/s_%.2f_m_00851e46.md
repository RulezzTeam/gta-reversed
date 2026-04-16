# Global `s_%.2f_m_00851e46`

| Property | Value |
| -------- | ----- |
| **Address** | `0x851e46` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 7 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `25 2e 32 66 20 6d 00`

**Decoded Value:** `%.2f m`

### C-like Declaration

```c
// Global Variable: s_%.2f_m_00851e46
// Address:  0x851e46
// Type:     string
// Size:     7 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 25 2e 32 66 20 6d 00
// Decoded value:   %.2f m

const char* s_%.2f_m_00851e46 = "%.2f m";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5fd640` | CStats::ConstructStatLine | CStats | PARAM | No |
| `0x5fde84` | CStats::BuildStatLine | CStats | PARAM | No |
