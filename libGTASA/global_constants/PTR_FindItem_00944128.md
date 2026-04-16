# Global `PTR_FindItem_00944128`

| Property | Value |
| -------- | ----- |
| **Address** | `0x944128` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c8 a3 5c 00 00 00 00 00`

**Decoded Value:** `005ca3c8`

### C-like Declaration

```c
// Global Variable: PTR_FindItem_00944128
// Address:  0x944128
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c8 a3 5c 00 00 00 00 00
// Decoded value:   005ca3c8

pointer PTR_FindItem_00944128 = 005ca3c8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3260f4` | CDirectory::FindItem | CDirectory | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5ca3c8` | CDirectory::FindItem | — | — | DATA | No |
