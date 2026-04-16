# Global `PTR_Initialise_009459c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9459c0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `5c dd 65 00 00 00 00 00`

**Decoded Value:** `0065dd5c`

### C-like Declaration

```c
// Global Variable: PTR_Initialise_009459c0
// Address:  0x9459c0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 5c dd 65 00 00 00 00 00
// Decoded value:   0065dd5c

pointer PTR_Initialise_009459c0 = 0065dd5c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x329224` | CPopCycle::Initialise | CPopCycle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x65dd5c` | CPopCycle::Initialise | — | — | DATA | No |
