# Global `s_Unsupported_HRIR_size:_irSize=%d_00836914`

| Property | Value |
| -------- | ----- |
| **Address** | `0x836914` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 51 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `55 6e 73 75 70 70 6f 72 74 65 64 20 48 52 49 52 20 73 69 7a 65 3a 20 69 72 53 69 7a 65 3d 25 64 20 28 25 64 20 74 6f 20 25 64 20 62 79 20 25 64 29 0a 00`

**Decoded Value:** `Unsupported HRIR size: irSize=%d (%d to %d by %d) `

### C-like Declaration

```c
// Global Variable: s_Unsupported_HRIR_size:_irSize=%d_00836914
// Address:  0x836914
// Type:     string
// Size:     51 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 55 6e 73 75 70 70 6f 72 74 65 64 20 48 52 49 52 20 73 69 7a 65 3a 20 69 72 53 69 7a 65 3d 25 64 20 28 25 64 20 74 6f 20 25 64 20 62 79 20 25 64 29 0a 00
// Decoded value:   Unsupported HRIR size: irSize=%d (%d to %d by %d)


const char* s_Unsupported_HRIR_size:_irSize=%d_00836914 = "Unsupported HRIR size: irSize=%d (%d to %d by %d)\n";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x401eac` | GetHrtf | — | PARAM | No |
| `0x401c60` | GetHrtf | — | PARAM | No |
