# Global `s_Error:_DestroyingRegisteredObjec_00838dc8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x838dc8` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 55 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `45 72 72 6f 72 3a 20 44 65 73 74 72 6f 79 69 6e 67 52 65 67 69 73 74 65 72 65 64 4f 62 6a 65 63 74 49 6e 73 74 61 6e 63 65 20 6e 6f 20 54 4c 53 20 64 61 74 61 21 00`

**Decoded Value:** `Error: DestroyingRegisteredObjectInstance no TLS data!`

### C-like Declaration

```c
// Global Variable: s_Error:_DestroyingRegisteredObjec_00838dc8
// Address:  0x838dc8
// Type:     string
// Size:     55 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 45 72 72 6f 72 3a 20 44 65 73 74 72 6f 79 69 6e 67 52 65 67 69 73 74 65 72 65 64 4f 62 6a 65 63 74 49 6e 73 74 61 6e 63 65 20 6e 6f 20 54 4c 53 20 64 61 74 61 21 00
// Decoded value:   Error: DestroyingRegisteredObjectInstance no TLS data!

const char* s_Error:_DestroyingRegisteredObjec_00838dc8 = "Error: DestroyingRegisteredObjectInstance no TLS data!";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x42ad94` | NVEventCleanup | — | PARAM | No |
