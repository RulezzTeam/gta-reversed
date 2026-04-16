# Global `s_Loading_%s_00857a00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x857a00` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 11 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `4c 6f 61 64 69 6e 67 20 25 73 00`

**Decoded Value:** `Loading %s`

### C-like Declaration

```c
// Global Variable: s_Loading_%s_00857a00
// Address:  0x857a00
// Type:     string
// Size:     11 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 4c 6f 61 64 69 6e 67 20 25 73 00
// Decoded value:   Loading %s

const char* s_Loading_%s_00857a00 = "Loading %s";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x651ef8` | CFileLoader::LoadLevel | CFileLoader | PARAM | No |
| `0x651e08` | CFileLoader::LoadLevel | CFileLoader | PARAM | No |
| `0x651e3c` | CFileLoader::LoadLevel | CFileLoader | PARAM | No |
| `0x651e64` | CFileLoader::LoadLevel | CFileLoader | PARAM | No |
| `0x651e90` | CFileLoader::LoadLevel | CFileLoader | PARAM | No |
| `0x651dcc` | CFileLoader::LoadLevel | CFileLoader | PARAM | No |
| `0x652184` | CFileLoader::LoadLevel | CFileLoader | PARAM | No |
| `0x652144` | CFileLoader::LoadLevel | CFileLoader | PARAM | No |
| `0x652100` | CFileLoader::LoadLevel | CFileLoader | PARAM | No |
| `0x652028` | CFileLoader::LoadLevel | CFileLoader | PARAM | No |
| `0x651cc0` | LoadingScreenLoadingFile | — | PARAM | No |
