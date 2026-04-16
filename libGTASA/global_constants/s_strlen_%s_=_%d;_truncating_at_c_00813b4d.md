# Global `s_strlen(%s)_>=_%d;_truncating_at_c_00813b4d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x813b4d` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 53 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `73 74 72 6c 65 6e 28 25 73 29 20 3e 3d 20 25 64 3b 20 74 72 75 6e 63 61 74 69 6e 67 20 61 74 20 63 68 61 72 61 63 74 65 72 20 23 25 64 20 20 3d 3d 20 25 63 00`

**Decoded Value:** `strlen(%s) >= %d; truncating at character #%d  == %c`

### C-like Declaration

```c
// Global Variable: s_strlen(%s)_>=_%d;_truncating_at_c_00813b4d
// Address:  0x813b4d
// Type:     string
// Size:     53 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 73 74 72 6c 65 6e 28 25 73 29 20 3e 3d 20 25 64 3b 20 74 72 75 6e 63 61 74 69 6e 67 20 61 74 20 63 68 61 72 61 63 74 65 72 20 23 25 64 20 20 3d 3d 20 25 63 00
// Decoded value:   strlen(%s) >= %d; truncating at character #%d  == %c

const char* s_strlen(%s)_>=_%d;_truncating_at_c_00813b4d = "strlen(%s) >= %d; truncating at character #%d  == %c";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x95ab58` | — | — | DATA | No |
