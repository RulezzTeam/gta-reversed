# Global `PTR_GetTouchDelta_00946e00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x946e00` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `5c 18 47 00 00 00 00 00`

**Decoded Value:** `0047185c`

### C-like Declaration

```c
// Global Variable: PTR_GetTouchDelta_00946e00
// Address:  0x946e00
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 5c 18 47 00 00 00 00 00
// Decoded value:   0047185c

pointer PTR_GetTouchDelta_00946e00 = 0047185c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32baa4` | CTouchInterface::GetTouchDelta | CTouchInterface | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x47185c` | CTouchInterface::GetTouchDelta | — | — | DATA | No |
