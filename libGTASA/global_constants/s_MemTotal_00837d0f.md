# Global `s_MemTotal:_00837d0f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x837d0f` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 10 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `4d 65 6d 54 6f 74 61 6c 3a 00`

**Decoded Value:** `MemTotal:`

### C-like Declaration

```c
// Global Variable: s_MemTotal:_00837d0f
// Address:  0x837d0f
// Type:     TerminatedCString
// Size:     10 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 4d 65 6d 54 6f 74 61 6c 3a 00
// Decoded value:   MemTotal:

const char* s_MemTotal:_00837d0f = "MemTotal:";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4210d8` | nvGetSystemCapabilities | — | PARAM | No |
