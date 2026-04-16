# Global `lastNonFXAmbR`

| Property | Value |
| -------- | ----- |
| **Address** | `0x989e40` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** BreakObject.cpp:857

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 00 42`

**Decoded Value:** `32`

### C-like Declaration

```c
// Global Variable: lastNonFXAmbR
// Address:  0x989e40
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  BreakObject.cpp:857

// Raw bytes (hex): 00 00 00 42
// Decoded value:   32

float lastNonFXAmbR = 32;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x63a0d8` | BreakObject_c::SetBreakInfo | BreakObject_c | READ | No |
| `0x63a10c` | BreakObject_c::SetBreakInfo | BreakObject_c | WRITE | No |
