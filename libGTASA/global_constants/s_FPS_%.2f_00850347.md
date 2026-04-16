# Global `s_FPS:_%.2f_00850347`

| Property | Value |
| -------- | ----- |
| **Address** | `0x850347` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 10 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `46 50 53 3a 20 25 2e 32 66 00`

**Decoded Value:** `FPS: %.2f`

### C-like Declaration

```c
// Global Variable: s_FPS:_%.2f_00850347
// Address:  0x850347
// Type:     string
// Size:     10 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 46 50 53 3a 20 25 2e 32 66 00
// Decoded value:   FPS: %.2f

const char* s_FPS:_%.2f_00850347 = "FPS: %.2f";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5d7ac0` | DisplayFPS | — | PARAM | No |
