# Global `PTR_eglGetProcAddress_00944990`

| Property | Value |
| -------- | ----- |
| **Address** | `0x944990` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b8 e4 e3 00 00 00 00 00`

**Decoded Value:** `00e3e4b8`

### C-like Declaration

```c
// Global Variable: PTR_eglGetProcAddress_00944990
// Address:  0x944990
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b8 e4 e3 00 00 00 00 00
// Decoded value:   00e3e4b8

pointer PTR_eglGetProcAddress_00944990 = 00e3e4b8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3271c4` | <EXTERNAL>::eglGetProcAddress | <EXTERNAL> | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe3e4b8` | <EXTERNAL>::eglGetProcAddress | — | — | DATA | No |
