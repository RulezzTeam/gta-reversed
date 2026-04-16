# Global `PTR_GetSizeOfHoles_00943a30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x943a30` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `24 71 7f 00 00 00 00 00`

**Decoded Value:** `007f7124`

### C-like Declaration

```c
// Global Variable: PTR_GetSizeOfHoles_00943a30
// Address:  0x943a30
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 24 71 7f 00 00 00 00 00
// Decoded value:   007f7124

pointer PTR_GetSizeOfHoles_00943a30 = 007f7124;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x325304` | CMemoryHeap::GetSizeOfHoles | CMemoryHeap | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7f7124` | CMemoryHeap::GetSizeOfHoles | — | — | DATA | No |
