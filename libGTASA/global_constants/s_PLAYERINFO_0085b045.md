# Global `s_PLAYERINFO_0085b045`

| Property | Value |
| -------- | ----- |
| **Address** | `0x85b045` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 11 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `50 4c 41 59 45 52 49 4e 46 4f 00`

**Decoded Value:** `PLAYERINFO`

### C-like Declaration

```c
// Global Variable: s_PLAYERINFO_0085b045
// Address:  0x85b045
// Type:     string
// Size:     11 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 50 4c 41 59 45 52 49 4e 46 4f 00
// Decoded value:   PLAYERINFO

const char* s_PLAYERINFO_0085b045 = "PLAYERINFO";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6751e8` | CGenericGameStorage::ReportError | CGenericGameStorage | READ | No |
