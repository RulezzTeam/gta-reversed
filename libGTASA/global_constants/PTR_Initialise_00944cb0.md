# Global `PTR_Initialise_00944cb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x944cb0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `28 89 7f 00 00 00 00 00`

**Decoded Value:** `007f8928`

### C-like Declaration

```c
// Global Variable: PTR_Initialise_00944cb0
// Address:  0x944cb0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 28 89 7f 00 00 00 00 00
// Decoded value:   007f8928

pointer PTR_Initialise_00944cb0 = 007f8928;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x327804` | CTxdStore::Initialise | CTxdStore | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7f8928` | CTxdStore::Initialise | — | — | DATA | No |
