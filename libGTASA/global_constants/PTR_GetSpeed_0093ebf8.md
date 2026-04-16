# Global `PTR_GetSpeed_0093ebf8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93ebf8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `80 20 6d 00 00 00 00 00`

**Decoded Value:** `006d2080`

### C-like Declaration

```c
// Global Variable: PTR_GetSpeed_0093ebf8
// Address:  0x93ebf8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 80 20 6d 00 00 00 00 00
// Decoded value:   006d2080

pointer PTR_GetSpeed_0093ebf8 = 006d2080;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31b694` | BoneNode_c::GetSpeed | BoneNode_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6d2080` | BoneNode_c::GetSpeed | — | — | DATA | No |
