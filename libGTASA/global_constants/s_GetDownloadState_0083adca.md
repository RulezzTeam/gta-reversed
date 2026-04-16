# Global `s_GetDownloadState_0083adca`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83adca` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 17 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `47 65 74 44 6f 77 6e 6c 6f 61 64 53 74 61 74 65 00`

**Decoded Value:** `GetDownloadState`

### C-like Declaration

```c
// Global Variable: s_GetDownloadState_0083adca
// Address:  0x83adca
// Type:     TerminatedCString
// Size:     17 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 47 65 74 44 6f 77 6e 6c 6f 61 64 53 74 61 74 65 00
// Decoded value:   GetDownloadState

const char* s_GetDownloadState_0083adca = "GetDownloadState";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x452ccc` | DownloadThread | — | PARAM | No |
| `0x452ff0` | StartDownload | — | PARAM | No |
