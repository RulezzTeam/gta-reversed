# Global `PTR_GetGroupId_00944e68`

| Property | Value |
| -------- | ----- |
| **Address** | `0x944e68` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d8 17 6b 00 00 00 00 00`

**Decoded Value:** `006b17d8`

### C-like Declaration

```c
// Global Variable: PTR_GetGroupId_00944e68
// Address:  0x944e68
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d8 17 6b 00 00 00 00 00
// Decoded value:   006b17d8

pointer PTR_GetGroupId_00944e68 = 006b17d8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x327b74` | CPedGroups::GetGroupId | CPedGroups | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6b17d8` | CPedGroups::GetGroupId | — | — | DATA | No |
