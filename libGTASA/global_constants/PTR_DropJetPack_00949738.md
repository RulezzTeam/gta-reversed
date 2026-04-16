# Global `PTR_DropJetPack_00949738`

| Property | Value |
| -------- | ----- |
| **Address** | `0x949738` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `74 bc 74 00 00 00 00 00`

**Decoded Value:** `0074bc74`

### C-like Declaration

```c
// Global Variable: PTR_DropJetPack_00949738
// Address:  0x949738
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 74 bc 74 00 00 00 00 00
// Decoded value:   0074bc74

pointer PTR_DropJetPack_00949738 = 0074bc74;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x330d14` | CTaskSimpleJetPack::DropJetPack | CTaskSimpleJetPack | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x74bc74` | CTaskSimpleJetPack::DropJetPack | — | — | DATA | No |
