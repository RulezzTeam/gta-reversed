# Global `s_AUDIO\CONFIG\TRAKLKUP.DAT_0083902b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83902b` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 26 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `41 55 44 49 4f 5c 43 4f 4e 46 49 47 5c 54 52 41 4b 4c 4b 55 50 2e 44 41 54 00`

**Decoded Value:** `AUDIO\\CONFIG\\TRAKLKUP.DAT`

### C-like Declaration

```c
// Global Variable: s_AUDIO\CONFIG\TRAKLKUP.DAT_0083902b
// Address:  0x83902b
// Type:     TerminatedCString
// Size:     26 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 41 55 44 49 4f 5c 43 4f 4e 46 49 47 5c 54 52 41 4b 4c 4b 55 50 2e 44 41 54 00
// Decoded value:   AUDIO\CONFIG\TRAKLKUP.DAT

const char* s_AUDIO\CONFIG\TRAKLKUP.DAT_0083902b = "AUDIO\\CONFIG\\TRAKLKUP.DAT";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x43988c` | CAEMP3TrackLoader::LoadTrackLookupTable | CAEMP3TrackLoader | PARAM | No |
| `0x439670` | CAEMP3TrackLoader::Initialise | CAEMP3TrackLoader | PARAM | No |
