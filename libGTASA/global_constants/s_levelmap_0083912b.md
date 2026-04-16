# Global `s_levelmap_0083912b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83912b` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 9 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `6c 65 76 65 6c 6d 61 70 00`

**Decoded Value:** `levelmap`

### C-like Declaration

```c
// Global Variable: s_levelmap_0083912b
// Address:  0x83912b
// Type:     string
// Size:     9 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 6c 65 76 65 6c 6d 61 70 00
// Decoded value:   levelmap

const char* s_levelmap_0083912b = "levelmap";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4a53ec` | CColStore::AddColSlot | CColStore | PARAM | No |
| `0x43c4e4` | CIplStore::SetupRelatedIpls | CIplStore | PARAM | No |
