# Global `PTR_OddJob2Timer_0094b930`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b930` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `62 0e d2 00 00 00 00 00`

**Decoded Value:** `00d20e62`

### C-like Declaration

```c
// Global Variable: PTR_OddJob2Timer_0094b930
// Address:  0x94b930
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 62 0e d2 00 00 00 00 00
// Decoded value:   00d20e62

pointer PTR_OddJob2Timer_0094b930 = 00d20e62;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x61c0d4` | CHud::ReInitialise | CHud | READ | No |
| `0x61f280` | CHud::DrawOddJobMessage | CHud | READ | No |
| `0x61f31c` | CHud::DrawOddJobMessage | CHud | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd20e62` | — | — | — | DATA | No |
