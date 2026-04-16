# Global `PTR_BigMessageX_0094b7a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b7a0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `20 0e d2 00 00 00 00 00`

**Decoded Value:** `00d20e20`

### C-like Declaration

```c
// Global Variable: PTR_BigMessageX_0094b7a0
// Address:  0x94b7a0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 20 0e d2 00 00 00 00 00
// Decoded value:   00d20e20

pointer PTR_BigMessageX_0094b7a0 = 00d20e20;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x61f474` | CHud::DrawMissionTitle | CHud | READ | No |
| `0x61f538` | CHud::DrawMissionTitle | CHud | READ | No |
| `0x61e844` | CHud::DrawSuccessFailedMessage | CHud | READ | No |
| `0x61e8d8` | CHud::DrawSuccessFailedMessage | CHud | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd20e20` | — | — | — | DATA | No |
