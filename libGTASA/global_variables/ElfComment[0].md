# Global `ElfComment[0]`

| Property | Value |
| -------- | ----- |
| **Address** | `0x0` |
| **Type** | `string-utf8` |
| **Section** | `.comment` |
| **Initialized** | Yes |
| **Size** | 39 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS [not-loaded]

## Value & Representation

**Hex Dump:** `47 43 43 3a 20 28 47 4e 55 29 20 34 2e 39 2e 78 20 32 30 31 35 30 31 32 33 20 28 70 72 65 72 65 6c 65 61 73 65 29 00`

**Decoded Value:** `GCC: (GNU) 4.9.x 20150123 (prerelease)`

### C-like Declaration

```c
// Global Variable: ElfComment[0]
// Address:  0x0
// Type:     string-utf8
// Size:     39 bytes
// Section:  .comment
// Initialized: Yes

// Raw bytes (hex): 47 43 43 3a 20 28 47 4e 55 29 20 34 2e 39 2e 78 20 32 30 31 35 30 31 32 33 20 28 70 72 65 72 65 6c 65 61 73 65 29 00
// Decoded value:   GCC: (GNU) 4.9.x 20150123 (prerelease)

const char* ElfComment[0] = "GCC: (GNU) 4.9.x 20150123 (prerelease)";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
