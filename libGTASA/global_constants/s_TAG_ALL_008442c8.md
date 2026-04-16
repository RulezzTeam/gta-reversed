# Global `s_TAG_ALL_008442c8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8442c8` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `54 41 47 5f 41 4c 4c 00`

**Decoded Value:** `TAG_ALL`

### C-like Declaration

```c
// Global Variable: s_TAG_ALL_008442c8
// Address:  0x8442c8
// Type:     TerminatedCString
// Size:     8 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 54 41 47 5f 41 4c 4c 00
// Decoded value:   TAG_ALL

const char* s_TAG_ALL_008442c8 = "TAG_ALL";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x530eb0` | CTagManager::SetAlpha | CTagManager | PARAM | No |
