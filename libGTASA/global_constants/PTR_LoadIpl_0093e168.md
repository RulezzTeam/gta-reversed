# Global `PTR_LoadIpl_0093e168`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93e168` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f4 b5 43 00 00 00 00 00`

**Decoded Value:** `0043b5f4`

### C-like Declaration

```c
// Global Variable: PTR_LoadIpl_0093e168
// Address:  0x93e168
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f4 b5 43 00 00 00 00 00
// Decoded value:   0043b5f4

pointer PTR_LoadIpl_0093e168 = 0043b5f4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31a174` | CIplStore::LoadIpl | CIplStore | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x43b5f4` | CIplStore::LoadIpl | — | — | DATA | No |
