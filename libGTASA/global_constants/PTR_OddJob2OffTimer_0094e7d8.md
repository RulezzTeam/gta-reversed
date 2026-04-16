# Global `PTR_OddJob2OffTimer_0094e7d8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e7d8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `68 0e d2 00 00 00 00 00`

**Decoded Value:** `00d20e68`

### C-like Declaration

```c
// Global Variable: PTR_OddJob2OffTimer_0094e7d8
// Address:  0x94e7d8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 68 0e d2 00 00 00 00 00
// Decoded value:   00d20e68

pointer PTR_OddJob2OffTimer_0094e7d8 = 00d20e68;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x61c0ec` | CHud::ReInitialise | CHud | READ | No |
| `0x61f184` | CHud::DrawOddJobMessage | CHud | READ | No |
| `0x61c5ac` | CHud::SetBigMessage | CHud | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd20e68` | — | — | — | DATA | No |
