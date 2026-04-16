# Global `PTR_MaxAsyncReadMultiply_0094a400`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a400` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `40 dc 95 00 00 00 00 00`

**Decoded Value:** `0095dc40`

### C-like Declaration

```c
// Global Variable: PTR_MaxAsyncReadMultiply_0094a400
// Address:  0x94a400
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 40 dc 95 00 00 00 00 00
// Decoded value:   0095dc40

pointer PTR_MaxAsyncReadMultiply_0094a400 = 0095dc40;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x41b460` | OS_FileSetAsyncReadMultiple | — | READ | No |
| `0x41b610` | AND_FileUpdate | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x95dc40` | — | — | — | DATA | No |
