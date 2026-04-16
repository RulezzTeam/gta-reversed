# Global `PTR_OverrideNextRestart_00948230`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948230` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d8 d2 4e 00 00 00 00 00`

**Decoded Value:** `004ed2d8`

### C-like Declaration

```c
// Global Variable: PTR_OverrideNextRestart_00948230
// Address:  0x948230
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d8 d2 4e 00 00 00 00 00
// Decoded value:   004ed2d8

pointer PTR_OverrideNextRestart_00948230 = 004ed2d8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32e304` | CRestart::OverrideNextRestart | CRestart | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4ed2d8` | CRestart::OverrideNextRestart | — | — | DATA | No |
