# Global `PTR_HaveIplsLoaded_009435a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9435a0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a8 cf 43 00 00 00 00 00`

**Decoded Value:** `0043cfa8`

### C-like Declaration

```c
// Global Variable: PTR_HaveIplsLoaded_009435a0
// Address:  0x9435a0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a8 cf 43 00 00 00 00 00
// Decoded value:   0043cfa8

pointer PTR_HaveIplsLoaded_009435a0 = 0043cfa8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3249e4` | CIplStore::HaveIplsLoaded | CIplStore | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x43cfa8` | CIplStore::HaveIplsLoaded | — | — | DATA | No |
