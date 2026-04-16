# Global `PTR_emu_ShutdownImm_00940288`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940288` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `5c cd 34 00 00 00 00 00`

**Decoded Value:** `0034cd5c`

### C-like Declaration

```c
// Global Variable: PTR_emu_ShutdownImm_00940288
// Address:  0x940288
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 5c cd 34 00 00 00 00 00
// Decoded value:   0034cd5c

pointer PTR_emu_ShutdownImm_00940288 = 0034cd5c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31e3b4` | emu_ShutdownImm | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x34cd5c` | emu_ShutdownImm | — | — | DATA | No |
