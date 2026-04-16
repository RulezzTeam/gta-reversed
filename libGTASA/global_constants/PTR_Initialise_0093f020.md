# Global `PTR_Initialise_0093f020`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93f020` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `0c 02 80 00 00 00 00 00`

**Decoded Value:** `0080020c`

### C-like Declaration

```c
// Global Variable: PTR_Initialise_0093f020
// Address:  0x93f020
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 0c 02 80 00 00 00 00 00
// Decoded value:   0080020c

pointer PTR_Initialise_0093f020 = 0080020c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31bee4` | CShotInfo::Initialise | CShotInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x80020c` | CShotInfo::Initialise | — | — | DATA | No |
