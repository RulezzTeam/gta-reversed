# Global `PTR_ReInit_00945848`

| Property | Value |
| -------- | ----- |
| **Address** | `0x945848` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `50 b4 4d 00 00 00 00 00`

**Decoded Value:** `004db450`

### C-like Declaration

```c
// Global Variable: PTR_ReInit_00945848
// Address:  0x945848
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 50 b4 4d 00 00 00 00 00
// Decoded value:   004db450

pointer PTR_ReInit_00945848 = 004db450;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x328f34` | CPathFind::ReInit | CPathFind | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4db450` | CPathFind::ReInit | — | — | DATA | No |
