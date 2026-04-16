# Global `s_cameraCrosshair_008544a8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8544a8` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 16 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `63 61 6d 65 72 61 43 72 6f 73 73 68 61 69 72 00`

**Decoded Value:** `cameraCrosshair`

### C-like Declaration

```c
// Global Variable: s_cameraCrosshair_008544a8
// Address:  0x8544a8
// Type:     TerminatedCString
// Size:     16 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 63 61 6d 65 72 61 43 72 6f 73 73 68 61 69 72 00
// Decoded value:   cameraCrosshair

const char* s_cameraCrosshair_008544a8 = "cameraCrosshair";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x61cb34` | CHud::DrawCrossHairs | CHud | PARAM | No |
