# Global `PTR_OS_FileRead_009480a8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9480a8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `90 c1 41 00 00 00 00 00`

**Decoded Value:** `0041c190`

### C-like Declaration

```c
// Global Variable: PTR_OS_FileRead_009480a8
// Address:  0x9480a8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 90 c1 41 00 00 00 00 00
// Decoded value:   0041c190

pointer PTR_OS_FileRead_009480a8 = 0041c190;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32dff4` | OS_FileRead | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x41c190` | OS_FileRead | — | — | DATA | No |
