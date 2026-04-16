# Global `s_Failed_to_set_priority_level_for_0083421e`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83421e` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 41 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `46 61 69 6c 65 64 20 74 6f 20 73 65 74 20 70 72 69 6f 72 69 74 79 20 6c 65 76 65 6c 20 66 6f 72 20 74 68 72 65 61 64 0a 00`

**Decoded Value:** `Failed to set priority level for thread `

### C-like Declaration

```c
// Global Variable: s_Failed_to_set_priority_level_for_0083421e
// Address:  0x83421e
// Type:     string
// Size:     41 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 46 61 69 6c 65 64 20 74 6f 20 73 65 74 20 70 72 69 6f 72 69 74 79 20 6c 65 76 65 6c 20 66 6f 72 20 74 68 72 65 61 64 0a 00
// Decoded value:   Failed to set priority level for thread


const char* s_Failed_to_set_priority_level_for_0083421e = "Failed to set priority level for thread\n";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x415780` | SetRTPriority | — | PARAM | No |
