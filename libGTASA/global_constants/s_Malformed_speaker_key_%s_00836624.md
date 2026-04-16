# Global `s_Malformed_speaker_key:_%s_00836624`

| Property | Value |
| -------- | ----- |
| **Address** | `0x836624` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 27 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `4d 61 6c 66 6f 72 6d 65 64 20 73 70 65 61 6b 65 72 20 6b 65 79 3a 20 25 73 0a 00`

**Decoded Value:** `Malformed speaker key: %s `

### C-like Declaration

```c
// Global Variable: s_Malformed_speaker_key:_%s_00836624
// Address:  0x836624
// Type:     string
// Size:     27 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 4d 61 6c 66 6f 72 6d 65 64 20 73 70 65 61 6b 65 72 20 6b 65 79 3a 20 25 73 0a 00
// Decoded value:   Malformed speaker key: %s


const char* s_Malformed_speaker_key:_%s_00836624 = "Malformed speaker key: %s\n";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x414004` | aluInitPanning | — | PARAM | No |
