# Global `PTR_ClampLimitsCurrent_00946338`

| Property | Value |
| -------- | ----- |
| **Address** | `0x946338` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `68 1b 6d 00 00 00 00 00`

**Decoded Value:** `006d1b68`

### C-like Declaration

```c
// Global Variable: PTR_ClampLimitsCurrent_00946338
// Address:  0x946338
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 68 1b 6d 00 00 00 00 00
// Decoded value:   006d1b68

pointer PTR_ClampLimitsCurrent_00946338 = 006d1b68;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32a514` | BoneNode_c::ClampLimitsCurrent | BoneNode_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6d1b68` | BoneNode_c::ClampLimitsCurrent | — | — | DATA | No |
