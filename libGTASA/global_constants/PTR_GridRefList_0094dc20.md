# Global `PTR_GridRefList_0094dc20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94dc20` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e4 31 de 00 00 00 00 00`

**Decoded Value:** `00de31e4`

### C-like Declaration

```c
// Global Variable: PTR_GridRefList_0094dc20
// Address:  0x94dc20
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e4 31 de 00 00 00 00 00
// Decoded value:   00de31e4

pointer PTR_GridRefList_0094dc20 = 00de31e4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7d29ec` | CGridRef::GetArtistBugstarID | CGridRef | READ | No |
| `0x7d281c` | CGridRef::Init | CGridRef | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xde31e4` | — | — | — | DATA | No |
