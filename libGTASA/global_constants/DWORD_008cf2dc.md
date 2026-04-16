# Global `DWORD_008cf2dc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8cf2dc` |
| **Type** | `dword` |
| **Section** | `.eh_frame` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** (FDE) CIE Reference Pointer 

**Memory Block Comment:** SHT_PROGBITS  [0x787e28 - 0x810e97]

## Value & Representation

**Hex Dump:** `b4 74 04 00`

**Decoded Value:** `0x474b4`

### C-like Declaration

```c
// Global Variable: DWORD_008cf2dc
// Address:  0x8cf2dc
// Type:     dword
// Size:     4 bytes
// Section:  .eh_frame
// Initialized: Yes
// Comment:  (FDE) CIE Reference Pointer 

// Raw bytes (hex): b4 74 04 00
// Decoded value:   0x474b4

dword DWORD_008cf2dc = 0x474b4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x81e85c` | INT123_id3_to_utf8 | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x887e28` | — | — | — | DATA | No |
