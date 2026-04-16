# Global `PTR_RemoveInteriorLinks_00940810`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940810` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `04 0f 4e 00 00 00 00 00`

**Decoded Value:** `004e0f04`

### C-like Declaration

```c
// Global Variable: PTR_RemoveInteriorLinks_00940810
// Address:  0x940810
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 04 0f 4e 00 00 00 00 00
// Decoded value:   004e0f04

pointer PTR_RemoveInteriorLinks_00940810 = 004e0f04;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31eec4` | CPathFind::RemoveInteriorLinks | CPathFind | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4e0f04` | CPathFind::RemoveInteriorLinks | — | — | DATA | No |
