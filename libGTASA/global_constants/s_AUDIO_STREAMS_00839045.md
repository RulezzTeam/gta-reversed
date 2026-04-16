# Global `s_AUDIO\STREAMS\_00839045`

| Property | Value |
| -------- | ----- |
| **Address** | `0x839045` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 15 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `41 55 44 49 4f 5c 53 54 52 45 41 4d 53 5c 00`

**Decoded Value:** `AUDIO\\STREAMS\\`

### C-like Declaration

```c
// Global Variable: s_AUDIO\STREAMS\_00839045
// Address:  0x839045
// Type:     string
// Size:     15 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 41 55 44 49 4f 5c 53 54 52 45 41 4d 53 5c 00
// Decoded value:   AUDIO\STREAMS\

const char* s_AUDIO\STREAMS\_00839045 = "AUDIO\\STREAMS\\";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x439994` | CAEMP3TrackLoader::GetDataStream | CAEMP3TrackLoader | READ | No |
