# Global `PTR_pStartMessage_00950b20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950b20` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b8 12 a8 00 00 00 00 00`

**Decoded Value:** `00a812b8`

### C-like Declaration

```c
// Global Variable: PTR_pStartMessage_00950b20
// Address:  0x950b20
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b8 12 a8 00 00 00 00 00
// Decoded value:   00a812b8

pointer PTR_pStartMessage_00950b20 = 00a812b8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4c98f0` | CDarkel::StartFrenzy | CDarkel | READ | No |
| `0x4c8b38` | CDarkel::DrawMessages | CDarkel | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa812b8` | — | — | — | DATA | No |
