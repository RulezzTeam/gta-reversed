# Global `PTR_Exit_00948d80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948d80` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a8 c5 62 00 00 00 00 00`

**Decoded Value:** `0062c5a8`

### C-like Declaration

```c
// Global Variable: PTR_Exit_00948d80
// Address:  0x948d80
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a8 c5 62 00 00 00 00 00
// Decoded value:   0062c5a8

pointer PTR_Exit_00948d80 = 0062c5a8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32f9a4` | Interior_c::Exit | Interior_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x62c5a8` | Interior_c::Exit | — | — | DATA | No |
