# Global `s_%d_%s_%s_%f_%d_00857ac8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x857ac8` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 15 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `25 64 20 25 73 20 25 73 20 25 66 20 25 64 00`

**Decoded Value:** `%d %s %s %f %d`

### C-like Declaration

```c
// Global Variable: s_%d_%s_%s_%f_%d_00857ac8
// Address:  0x857ac8
// Type:     string
// Size:     15 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 25 64 20 25 73 20 25 73 20 25 66 20 25 64 00
// Decoded value:   %d %s %s %f %d

const char* s_%d_%s_%s_%f_%d_00857ac8 = "%d %s %s %f %d";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6547d8` | CFileLoader::LoadObject | CFileLoader | PARAM | No |
