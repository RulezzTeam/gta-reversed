# Global `s_TAG_ONE_008442d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8442d0` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `54 41 47 5f 4f 4e 45 00`

**Decoded Value:** `TAG_ONE`

### C-like Declaration

```c
// Global Variable: s_TAG_ONE_008442d0
// Address:  0x8442d0
// Type:     TerminatedCString
// Size:     8 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 54 41 47 5f 4f 4e 45 00
// Decoded value:   TAG_ONE

const char* s_TAG_ONE_008442d0 = "TAG_ONE";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x530f14` | CTagManager::SetAlpha | CTagManager | PARAM | No |
