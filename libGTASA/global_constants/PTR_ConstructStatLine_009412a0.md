# Global `PTR_ConstructStatLine_009412a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9412a0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d0 bf 5f 00 00 00 00 00`

**Decoded Value:** `005fbfd0`

### C-like Declaration

```c
// Global Variable: PTR_ConstructStatLine_009412a0
// Address:  0x9412a0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d0 bf 5f 00 00 00 00 00
// Decoded value:   005fbfd0

pointer PTR_ConstructStatLine_009412a0 = 005fbfd0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3203e4` | CStats::ConstructStatLine | CStats | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5fbfd0` | CStats::ConstructStatLine | — | — | DATA | No |
