# Global `PTR_FillBuffer_00944c48`

| Property | Value |
| -------- | ----- |
| **Address** | `0x944c48` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `4c 01 57 00 00 00 00 00`

**Decoded Value:** `0057014c`

### C-like Declaration

```c
// Global Variable: PTR_FillBuffer_00944c48
// Address:  0x944c48
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 4c 01 57 00 00 00 00 00
// Decoded value:   0057014c

pointer PTR_FillBuffer_00944c48 = 0057014c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x327734` | CAEDataStream::FillBuffer | CAEDataStream | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x57014c` | CAEDataStream::FillBuffer | — | — | DATA | No |
