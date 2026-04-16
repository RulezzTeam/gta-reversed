# Global `PTR_OS_FileGetArchiveName_00940b80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940b80` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `9c b6 41 00 00 00 00 00`

**Decoded Value:** `0041b69c`

### C-like Declaration

```c
// Global Variable: PTR_OS_FileGetArchiveName_00940b80
// Address:  0x940b80
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 9c b6 41 00 00 00 00 00
// Decoded value:   0041b69c

pointer PTR_OS_FileGetArchiveName_00940b80 = 0041b69c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31f5a4` | OS_FileGetArchiveName | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x41b69c` | OS_FileGetArchiveName | — | — | DATA | No |
