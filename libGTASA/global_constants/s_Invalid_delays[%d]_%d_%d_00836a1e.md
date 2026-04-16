# Global `s_Invalid_delays[%d]:_%d_(%d)_00836a1e`

| Property | Value |
| -------- | ----- |
| **Address** | `0x836a1e` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 29 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `49 6e 76 61 6c 69 64 20 64 65 6c 61 79 73 5b 25 64 5d 3a 20 25 64 20 28 25 64 29 0a 00`

**Decoded Value:** `Invalid delays[%d]: %d (%d) `

### C-like Declaration

```c
// Global Variable: s_Invalid_delays[%d]:_%d_(%d)_00836a1e
// Address:  0x836a1e
// Type:     string
// Size:     29 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 49 6e 76 61 6c 69 64 20 64 65 6c 61 79 73 5b 25 64 5d 3a 20 25 64 20 28 25 64 29 0a 00
// Decoded value:   Invalid delays[%d]: %d (%d)


const char* s_Invalid_delays[%d]:_%d_(%d)_00836a1e = "Invalid delays[%d]: %d (%d)\n";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4020e8` | GetHrtf | — | PARAM | No |
| `0x402314` | GetHrtf | — | PARAM | No |
