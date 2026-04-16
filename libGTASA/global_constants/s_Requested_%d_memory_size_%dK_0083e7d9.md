# Global `s_Requested_%d,_memory_size_%dK_0083e7d9`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83e7d9` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 31 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `52 65 71 75 65 73 74 65 64 20 25 64 2c 20 6d 65 6d 6f 72 79 20 73 69 7a 65 20 25 64 4b 0a 00`

**Decoded Value:** `Requested %d, memory size %dK `

### C-like Declaration

```c
// Global Variable: s_Requested_%d,_memory_size_%dK_0083e7d9
// Address:  0x83e7d9
// Type:     string
// Size:     31 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 52 65 71 75 65 73 74 65 64 20 25 64 2c 20 6d 65 6d 6f 72 79 20 73 69 7a 65 20 25 64 4b 0a 00
// Decoded value:   Requested %d, memory size %dK


const char* s_Requested_%d,_memory_size_%dK_0083e7d9 = "Requested %d, memory size %dK\n";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x494204` | CStreaming::UpdateForAnimViewer | CStreaming | PARAM | No |
