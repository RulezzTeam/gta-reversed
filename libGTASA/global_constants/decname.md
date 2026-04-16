# Global `decname`

| Property | Value |
| -------- | ----- |
| **Address** | `0x922708` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** optimize.c:45

**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `47 f8 81 00 00 00 00 00`

**Decoded Value:** `0081f847`

### C-like Declaration

```c
// Global Variable: decname
// Address:  0x922708
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes
// Comment:  optimize.c:45

// Raw bytes (hex): 47 f8 81 00 00 00 00 00
// Decoded value:   0081f847

pointer decname = 0081f847;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3e1ca0` | mpg123_current_decoder | — | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x81f847` | — | — | — | DATA | No |
