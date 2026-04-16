# Global `PTR_SetIfIplIsRequired_0094c980`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c980` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `98 c7 43 00 00 00 00 00`

**Decoded Value:** `0043c798`

### C-like Declaration

```c
// Global Variable: PTR_SetIfIplIsRequired_0094c980
// Address:  0x94c980
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 98 c7 43 00 00 00 00 00
// Decoded value:   0043c798

pointer PTR_SetIfIplIsRequired_0094c980 = 0043c798;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x43c9c4` | CIplStore::SetIplsRequired | CIplStore | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x43c798` | SetIfIplIsRequired | — | — | DATA | No |
