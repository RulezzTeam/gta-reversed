# Global `PTR_ReleaseScratchPad_00940388`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940388` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `4c 7c 7f 00 00 00 00 00`

**Decoded Value:** `007f7c4c`

### C-like Declaration

```c
// Global Variable: PTR_ReleaseScratchPad_00940388
// Address:  0x940388
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 4c 7c 7f 00 00 00 00 00
// Decoded value:   007f7c4c

pointer PTR_ReleaseScratchPad_00940388 = 007f7c4c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31e5b4` | CMemoryMgr::ReleaseScratchPad | CMemoryMgr | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7f7c4c` | CMemoryMgr::ReleaseScratchPad | — | — | DATA | No |
