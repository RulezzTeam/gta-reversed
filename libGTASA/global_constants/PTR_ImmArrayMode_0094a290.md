# Global `PTR_ImmArrayMode_0094a290`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a290` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `5c 02 99 00 00 00 00 00`

**Decoded Value:** `0099025c`

### C-like Declaration

```c
// Global Variable: PTR_ImmArrayMode_0094a290
// Address:  0x94a290
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 5c 02 99 00 00 00 00 00
// Decoded value:   0099025c

pointer PTR_ImmArrayMode_0094a290 = 0099025c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x348368` | emu_glBegin | — | READ | No |
| `0x3486f4` | emu_glEndInternal | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x99025c` | — | — | — | DATA | No |
