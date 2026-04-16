# Global `PTR_Init_009487c8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9487c8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a8 6b 4a 00 00 00 00 00`

**Decoded Value:** `004a6ba8`

### C-like Declaration

```c
// Global Variable: PTR_Init_009487c8
// Address:  0x9487c8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a8 6b 4a 00 00 00 00 00
// Decoded value:   004a6ba8

pointer PTR_Init_009487c8 = 004a6ba8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32ee34` | CBridge::Init | CBridge | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4a6ba8` | CBridge::Init | — | — | DATA | No |
