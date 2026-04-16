# Global `s_C:/Projects/OSWrapper\OS_AND/BUI_0083745b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83745b` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 162 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `43 3a 2f 50 72 6f 6a 65 63 74 73 2f 4f 53 57 72 61 70 70 65 72 5c 4f 53 5f 41 4e 44 2f 42 55 49 4c 44 2f 6a 6e 69 6c 69 62 73 2f 6e 76 5f 65 76 65 6e 74 2f 6e 76 5f 65 76 65 6e 74 2e 63 70 70 2c 20 25 73 2c 20 6c 69 6e 65 28 36 39 34 29 3a 20 22 73 75 70 70 6f 72 74 50 61 75 73 65 52 65 73 75 6d 65 22 20 61 70 70 6c 69 63 61 74 69 6f 6e 73 20 73 68 6f 75 6c 64 20 68 61 6e 64 6c 65 20 4e 56 5f 45 56 45 4e 54 5f 50 41 55 53 45 20 61 6e 64 20 4e 56 5f 45 56 45 4e 54 5f 51 55 49 54 00`

**Decoded Value:** `C:/Projects/OSWrapper\\OS_AND/BUILD/jnilibs/nv_event/nv_event.cpp, %s, line(694): "supportPauseResume" applications should handle NV_EVENT_PAUSE and NV_EVENT_QUIT`

### C-like Declaration

```c
// Global Variable: s_C:/Projects/OSWrapper\OS_AND/BUI_0083745b
// Address:  0x83745b
// Type:     string
// Size:     162 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 43 3a 2f 50 72 6f 6a 65 63 74 73 2f 4f 53 57 72 61 70 70 65 72 5c 4f 53 5f 41 4e 44 2f 42 55 49 4c 44 2f 6a 6e 69 6c 69 62 73 2f 6e 76 5f 65 76 65 6e 74 2f 6e 76 5f 65 76 65 6e 74 2e 63 70 70 2c 20 25 73 2c 20 6c 69 6e 65 28 36 39 34 29 3a 20 22 73 75 70 70 6f 72 74 50 61 75 73 65 52 65 73 75 6d 65 22 20 61 70 70 6c 69 63 61 74 69 6f 6e 73 20 73 68 6f 75 6c 64 20 68 61 6e 64 6c 65 20 4e 56 5f 45 56 45 4e 54 5f 50 41 55 53 45 20 61 6e 64 20 4e 56 5f 45 56 45 4e 54 5f 51 55 49 54 00
// Decoded value:   C:/Projects/OSWrapper\OS_AND/BUILD/jnilibs/nv_event/nv_event.cpp, %s, line(694): "supportPauseResume" applications should handle NV_EVENT_PAUSE and NV_EVENT_QUIT

const char* s_C:/Projects/OSWrapper\OS_AND/BUI_0083745b = "C:/Projects/OSWrapper\\OS_AND/BUILD/jnilibs/nv_event/nv_event.cpp, %s, line(694): \"supportPauseResume\" applications should handle NV_EVENT_PAUSE and NV_EVENT_QUIT";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x427e48` | NVEventUnhandledEvent | — | PARAM | No |
