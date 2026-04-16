# Global `PTR_RestoreForStartLoad_009461f8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9461f8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d0 42 6d 00 00 00 00 00`

**Decoded Value:** `006d42d0`

### C-like Declaration

```c
// Global Variable: PTR_RestoreForStartLoad_009461f8
// Address:  0x9461f8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d0 42 6d 00 00 00 00 00
// Decoded value:   006d42d0

pointer PTR_RestoreForStartLoad_009461f8 = 006d42d0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32a294` | CGenericGameStorage::RestoreForStartLoad | CGenericGameStorage | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6d42d0` | CGenericGameStorage::RestoreForStartLoad | — | — | DATA | No |
