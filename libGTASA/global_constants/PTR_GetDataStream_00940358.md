# Global `PTR_GetDataStream_00940358`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940358` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `0c 99 43 00 00 00 00 00`

**Decoded Value:** `0043990c`

### C-like Declaration

```c
// Global Variable: PTR_GetDataStream_00940358
// Address:  0x940358
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 0c 99 43 00 00 00 00 00
// Decoded value:   0043990c

pointer PTR_GetDataStream_00940358 = 0043990c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31e554` | CAEMP3TrackLoader::GetDataStream | CAEMP3TrackLoader | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x43990c` | CAEMP3TrackLoader::GetDataStream | — | — | DATA | No |
