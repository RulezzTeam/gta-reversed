# Global `s_bufferQueue->GetInterface_00836a75`

| Property | Value |
| -------- | ----- |
| **Address** | `0x836a75` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 26 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `62 75 66 66 65 72 51 75 65 75 65 2d 3e 47 65 74 49 6e 74 65 72 66 61 63 65 00`

**Decoded Value:** `bufferQueue->GetInterface`

### C-like Declaration

```c
// Global Variable: s_bufferQueue->GetInterface_00836a75
// Address:  0x836a75
// Type:     string
// Size:     26 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 62 75 66 66 65 72 51 75 65 75 65 2d 3e 47 65 74 49 6e 74 65 72 66 61 63 65 00
// Decoded value:   bufferQueue->GetInterface

const char* s_bufferQueue->GetInterface_00836a75 = "bufferQueue->GetInterface";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x41aff4` | opensl_start_playback | — | PARAM | No |
| `0x41b174` | opensl_start_playback | — | PARAM | No |
| `0x3f9310` | PauseOpenSLES | — | PARAM | No |
