# Global `PTR_Init_00944f18`

| Property | Value |
| -------- | ----- |
| **Address** | `0x944f18` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `dc 24 6b 00 00 00 00 00`

**Decoded Value:** `006b24dc`

### C-like Declaration

```c
// Global Variable: PTR_Init_00944f18
// Address:  0x944f18
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): dc 24 6b 00 00 00 00 00
// Decoded value:   006b24dc

pointer PTR_Init_00944f18 = 006b24dc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x327cd4` | CPedGroups::Init | CPedGroups | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6b24dc` | CPedGroups::Init | — | — | DATA | No |
