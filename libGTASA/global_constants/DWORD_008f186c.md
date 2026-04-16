# Global `DWORD_008f186c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8f186c` |
| **Type** | `dword` |
| **Section** | `.eh_frame` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** (FDE) CIE Reference Pointer 

**Memory Block Comment:** SHT_PROGBITS  [0x787e28 - 0x810e97]

## Value & Representation

**Hex Dump:** `44 9a 06 00`

**Decoded Value:** `0x69a44`

### C-like Declaration

```c
// Global Variable: DWORD_008f186c
// Address:  0x8f186c
// Type:     dword
// Size:     4 bytes
// Section:  .eh_frame
// Initialized: Yes
// Comment:  (FDE) CIE Reference Pointer 

// Raw bytes (hex): 44 9a 06 00
// Decoded value:   0x69a44

dword DWORD_008f186c = 0x69a44;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x81f868` | INT123_id3_to_utf8 | — | CONDITIONAL_JUMP | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x887e28` | — | — | — | DATA | No |
