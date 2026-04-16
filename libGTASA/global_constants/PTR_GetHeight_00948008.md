# Global `PTR_GetHeight_00948008`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948008` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `5c ce 7c 00 00 00 00 00`

**Decoded Value:** `007cce5c`

### C-like Declaration

```c
// Global Variable: PTR_GetHeight_00948008
// Address:  0x948008
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 5c ce 7c 00 00 00 00 00
// Decoded value:   007cce5c

pointer PTR_GetHeight_00948008 = 007cce5c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32deb4` | CFont::GetHeight | CFont | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7cce5c` | CFont::GetHeight | — | — | DATA | No |
