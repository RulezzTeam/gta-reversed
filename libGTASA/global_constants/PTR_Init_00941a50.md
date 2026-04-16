# Global `PTR_Init_00941a50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x941a50` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `dc 19 6d 00 00 00 00 00`

**Decoded Value:** `006d19dc`

### C-like Declaration

```c
// Global Variable: PTR_Init_00941a50
// Address:  0x941a50
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): dc 19 6d 00 00 00 00 00
// Decoded value:   006d19dc

pointer PTR_Init_00941a50 = 006d19dc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x321344` | BoneNode_c::Init | BoneNode_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6d19dc` | BoneNode_c::Init | — | — | DATA | No |
