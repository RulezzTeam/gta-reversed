# Global `s_DATA\PED.DAT_0085da75`

| Property | Value |
| -------- | ----- |
| **Address** | `0x85da75` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 13 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `44 41 54 41 5c 50 45 44 2e 44 41 54 00`

**Decoded Value:** `DATA\\PED.DAT`

### C-like Declaration

```c
// Global Variable: s_DATA\PED.DAT_0085da75
// Address:  0x85da75
// Type:     TerminatedCString
// Size:     13 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 44 41 54 41 5c 50 45 44 2e 44 41 54 00
// Decoded value:   DATA\PED.DAT

const char* s_DATA\PED.DAT_0085da75 = "DATA\\PED.DAT";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6c0300` | CPedType::LoadPedData | CPedType | PARAM | No |
