# Global `s_Unknown_speaker_for_%s:_"%s"_008366ab`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8366ab` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 30 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `55 6e 6b 6e 6f 77 6e 20 73 70 65 61 6b 65 72 20 66 6f 72 20 25 73 3a 20 22 25 73 22 0a 00`

**Decoded Value:** `Unknown speaker for %s: "%s" `

### C-like Declaration

```c
// Global Variable: s_Unknown_speaker_for_%s:_"%s"_008366ab
// Address:  0x8366ab
// Type:     string
// Size:     30 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 55 6e 6b 6e 6f 77 6e 20 73 70 65 61 6b 65 72 20 66 6f 72 20 25 73 3a 20 22 25 73 22 0a 00
// Decoded value:   Unknown speaker for %s: "%s"


const char* s_Unknown_speaker_for_%s:_"%s"_008366ab = "Unknown speaker for %s: \"%s\"\n";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x413fd0` | aluInitPanning | — | PARAM | No |
