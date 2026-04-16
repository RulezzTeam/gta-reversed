# Global `PTR_EnsureIplsAreInMemory_00949548`

| Property | Value |
| -------- | ----- |
| **Address** | `0x949548` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `08 cd 43 00 00 00 00 00`

**Decoded Value:** `0043cd08`

### C-like Declaration

```c
// Global Variable: PTR_EnsureIplsAreInMemory_00949548
// Address:  0x949548
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 08 cd 43 00 00 00 00 00
// Decoded value:   0043cd08

pointer PTR_EnsureIplsAreInMemory_00949548 = 0043cd08;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x330934` | CIplStore::EnsureIplsAreInMemory | CIplStore | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x43cd08` | CIplStore::EnsureIplsAreInMemory | — | — | DATA | No |
