# Global `PTR_vtable_009500f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9500f0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f8 f6 92 00 00 00 00 00`

**Decoded Value:** `0092f6f8`

### C-like Declaration

```c
// Global Variable: PTR_vtable_009500f0
// Address:  0x9500f0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f8 f6 92 00 00 00 00 00
// Decoded value:   0092f6f8

pointer PTR_vtable_009500f0 = 0092f6f8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x59bb78` | CAudioEngine::~CAudioEngine | CAudioEngine | READ | No |
| `0x3347ac` | _GLOBAL__sub_I_AudioEngine.cpp | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x92f6f8` | — | — | — | DATA | No |
