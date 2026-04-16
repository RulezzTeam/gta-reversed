# Global `PTR_GetBoundingBox_009431a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9431a0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `7c 58 4a 00 00 00 00 00`

**Decoded Value:** `004a587c`

### C-like Declaration

```c
// Global Variable: PTR_GetBoundingBox_009431a0
// Address:  0x9431a0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 7c 58 4a 00 00 00 00 00
// Decoded value:   004a587c

pointer PTR_GetBoundingBox_009431a0 = 004a587c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3241e4` | CColStore::GetBoundingBox | CColStore | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4a587c` | CColStore::GetBoundingBox | — | — | DATA | No |
