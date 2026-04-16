# Global `PTR_Exit_00943ee8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x943ee8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `74 e9 53 00 00 00 00 00`

**Decoded Value:** `0053e974`

### C-like Declaration

```c
// Global Variable: PTR_Exit_00943ee8
// Address:  0x943ee8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 74 e9 53 00 00 00 00 00
// Decoded value:   0053e974

pointer PTR_Exit_00943ee8 = 0053e974;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x325c74` | FxMemoryPool_c::Exit | FxMemoryPool_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x53e974` | FxMemoryPool_c::Exit | — | — | DATA | No |
