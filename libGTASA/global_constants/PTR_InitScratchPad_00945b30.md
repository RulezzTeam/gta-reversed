# Global `PTR_InitScratchPad_00945b30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x945b30` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `74 7a 7f 00 00 00 00 00`

**Decoded Value:** `007f7a74`

### C-like Declaration

```c
// Global Variable: PTR_InitScratchPad_00945b30
// Address:  0x945b30
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 74 7a 7f 00 00 00 00 00
// Decoded value:   007f7a74

pointer PTR_InitScratchPad_00945b30 = 007f7a74;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x329504` | CMemoryMgr::InitScratchPad | CMemoryMgr | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7f7a74` | CMemoryMgr::InitScratchPad | — | — | DATA | No |
