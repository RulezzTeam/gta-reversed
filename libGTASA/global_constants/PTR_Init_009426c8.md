# Global `PTR_Init_009426c8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9426c8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `80 5b 7d 00 00 00 00 00`

**Decoded Value:** `007d5b80`

### C-like Declaration

```c
// Global Variable: PTR_Init_009426c8
// Address:  0x9426c8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 80 5b 7d 00 00 00 00 00
// Decoded value:   007d5b80

pointer PTR_Init_009426c8 = 007d5b80;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x322c34` | CPointLights::Init | CPointLights | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7d5b80` | CPointLights::Init | — | — | DATA | No |
