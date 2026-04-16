# Global `PTR_CanSeeEntity_0093fee0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93fee0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b8 5b 69 00 00 00 00 00`

**Decoded Value:** `00695bb8`

### C-like Declaration

```c
// Global Variable: PTR_CanSeeEntity_0093fee0
// Address:  0x93fee0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b8 5b 69 00 00 00 00 00
// Decoded value:   00695bb8

pointer PTR_CanSeeEntity_0093fee0 = 00695bb8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31dc64` | CPed::CanSeeEntity | CPed | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x695bb8` | CPed::CanSeeEntity | — | — | DATA | No |
