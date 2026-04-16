# Global `PTR_Free_00942af0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x942af0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `64 7a 7f 00 00 00 00 00`

**Decoded Value:** `007f7a64`

### C-like Declaration

```c
// Global Variable: PTR_Free_00942af0
// Address:  0x942af0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 64 7a 7f 00 00 00 00 00
// Decoded value:   007f7a64

pointer PTR_Free_00942af0 = 007f7a64;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x323484` | CMemoryMgr::Free | CMemoryMgr | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7f7a64` | CMemoryMgr::Free | — | — | DATA | No |
