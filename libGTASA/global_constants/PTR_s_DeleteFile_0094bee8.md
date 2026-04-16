# Global `PTR_s_DeleteFile_0094bee8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94bee8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a8 d5 9b 00 00 00 00 00`

**Decoded Value:** `009bd5a8`

### C-like Declaration

```c
// Global Variable: PTR_s_DeleteFile_0094bee8
// Address:  0x94bee8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a8 d5 9b 00 00 00 00 00
// Decoded value:   009bd5a8

pointer PTR_s_DeleteFile_0094bee8 = 009bd5a8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x432824` | AND_MovieInit | — | READ | No |
| `0x41c5bc` | OS_FileDelete | — | READ | No |
| `0x41c630` | AND_FileDelete | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9bd5a8` | — | — | — | DATA | No |
