# Global `s_void_DeleteCriticalSection(CRITI_0083414a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83414a` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 47 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `76 6f 69 64 20 44 65 6c 65 74 65 43 72 69 74 69 63 61 6c 53 65 63 74 69 6f 6e 28 43 52 49 54 49 43 41 4c 5f 53 45 43 54 49 4f 4e 20 2a 29 00`

**Decoded Value:** `void DeleteCriticalSection(CRITICAL_SECTION *)`

### C-like Declaration

```c
// Global Variable: s_void_DeleteCriticalSection(CRITI_0083414a
// Address:  0x83414a
// Type:     string
// Size:     47 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 76 6f 69 64 20 44 65 6c 65 74 65 43 72 69 74 69 63 61 6c 53 65 63 74 69 6f 6e 28 43 52 49 54 49 43 41 4c 5f 53 45 43 54 49 4f 4e 20 2a 29 00
// Decoded value:   void DeleteCriticalSection(CRITICAL_SECTION *)

const char* s_void_DeleteCriticalSection(CRITI_0083414a = "void DeleteCriticalSection(CRITICAL_SECTION *)";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3fa2dc` | ALCdevice_DecRef | — | PARAM | No |
| `0x3f9740` | alc_deinit | — | PARAM | No |
| `0x3fe960` | DeleteCriticalSection | — | PARAM | No |
| `0x3ff0b0` | alcCaptureOpenDevice | — | PARAM | No |
| `0x404f18` | DestroyRingBuffer | — | PARAM | No |
| `0x3fdb84` | alcOpenDevice | — | PARAM | No |
