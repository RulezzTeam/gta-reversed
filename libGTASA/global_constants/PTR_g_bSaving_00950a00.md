# Global `PTR_g_bSaving_00950a00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950a00` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `1c b3 d9 00 00 00 00 00`

**Decoded Value:** `00d9b31c`

### C-like Declaration

```c
// Global Variable: PTR_g_bSaving_00950a00
// Address:  0x950a00
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 1c b3 d9 00 00 00 00 00
// Decoded value:   00d9b31c

pointer PTR_g_bSaving_00950a00 = 00d9b31c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6d4350` | C_PcSave::SaveSlot | C_PcSave | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd9b31c` | — | — | — | DATA | No |
