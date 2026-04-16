# Global `PTR_SetSpeed_00940768`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940768` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `88 20 6d 00 00 00 00 00`

**Decoded Value:** `006d2088`

### C-like Declaration

```c
// Global Variable: PTR_SetSpeed_00940768
// Address:  0x940768
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 88 20 6d 00 00 00 00 00
// Decoded value:   006d2088

pointer PTR_SetSpeed_00940768 = 006d2088;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31ed74` | BoneNode_c::SetSpeed | BoneNode_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6d2088` | BoneNode_c::SetSpeed | — | — | DATA | No |
