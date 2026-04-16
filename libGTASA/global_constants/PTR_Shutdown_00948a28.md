# Global `PTR_Shutdown_00948a28`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948a28` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `8c 23 7c 00 00 00 00 00`

**Decoded Value:** `007c238c`

### C-like Declaration

```c
// Global Variable: PTR_Shutdown_00948a28
// Address:  0x948a28
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 8c 23 7c 00 00 00 00 00
// Decoded value:   007c238c

pointer PTR_Shutdown_00948a28 = 007c238c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32f2f4` | CBirds::Shutdown | CBirds | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7c238c` | CBirds::Shutdown | — | — | DATA | No |
