# Global `s_AUDIO\CONFIG\STRMPAKS.DAT_00839011`

| Property | Value |
| -------- | ----- |
| **Address** | `0x839011` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 26 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `41 55 44 49 4f 5c 43 4f 4e 46 49 47 5c 53 54 52 4d 50 41 4b 53 2e 44 41 54 00`

**Decoded Value:** `AUDIO\\CONFIG\\STRMPAKS.DAT`

### C-like Declaration

```c
// Global Variable: s_AUDIO\CONFIG\STRMPAKS.DAT_00839011
// Address:  0x839011
// Type:     TerminatedCString
// Size:     26 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 41 55 44 49 4f 5c 43 4f 4e 46 49 47 5c 53 54 52 4d 50 41 4b 53 2e 44 41 54 00
// Decoded value:   AUDIO\CONFIG\STRMPAKS.DAT

const char* s_AUDIO\CONFIG\STRMPAKS.DAT_00839011 = "AUDIO\\CONFIG\\STRMPAKS.DAT";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x439730` | CAEMP3TrackLoader::LoadStreamPackTable | CAEMP3TrackLoader | PARAM | No |
