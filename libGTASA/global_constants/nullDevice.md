# Global `nullDevice`

| Property | Value |
| -------- | ----- |
| **Address** | `0x825690` |
| **Type** | `ALCchar[10]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 10 bytes |

## Comments

**EOL Comment:** null.c:39

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `4e 6f 20 4f 75 74 70 75 74 00`

**Decoded Value:** `No Output`

### C-like Declaration

```c
// Global Variable: nullDevice
// Address:  0x825690
// Type:     ALCchar[10]
// Size:     10 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  null.c:39

// Raw bytes (hex): 4e 6f 20 4f 75 74 70 75 74 00
// Decoded value:   No Output

const char* nullDevice = "No Output";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x413a84` | alc_null_probe | — | READ | No |
| `0x413ae4` | alc_null_probe | — | PARAM | No |
| `0x419c58` | null_open_playback | — | PARAM | No |
