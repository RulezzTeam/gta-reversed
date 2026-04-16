# Global `PTR_Init_0093de80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93de80` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `bc ad 4d 00 00 00 00 00`

**Decoded Value:** `004dadbc`

### C-like Declaration

```c
// Global Variable: PTR_Init_0093de80
// Address:  0x93de80
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): bc ad 4d 00 00 00 00 00
// Decoded value:   004dadbc

pointer PTR_Init_0093de80 = 004dadbc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x319ba4` | COnscreenTimer::Init | COnscreenTimer | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4dadbc` | COnscreenTimer::Init | — | — | DATA | No |
