# Global `PTR_RemoveRef_009439d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9439d0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `50 58 4a 00 00 00 00 00`

**Decoded Value:** `004a5850`

### C-like Declaration

```c
// Global Variable: PTR_RemoveRef_009439d0
// Address:  0x9439d0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 50 58 4a 00 00 00 00 00
// Decoded value:   004a5850

pointer PTR_RemoveRef_009439d0 = 004a5850;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x325244` | CColStore::RemoveRef | CColStore | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4a5850` | CColStore::RemoveRef | — | — | DATA | No |
