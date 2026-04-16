# Global `PTR_ResetPlayerBreath_0093e3a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93e3a0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `5c 89 6c 00 00 00 00 00`

**Decoded Value:** `006c895c`

### C-like Declaration

```c
// Global Variable: PTR_ResetPlayerBreath_0093e3a0
// Address:  0x93e3a0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 5c 89 6c 00 00 00 00 00
// Decoded value:   006c895c

pointer PTR_ResetPlayerBreath_0093e3a0 = 006c895c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31a5e4` | CPlayerPed::ResetPlayerBreath | CPlayerPed | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6c895c` | CPlayerPed::ResetPlayerBreath | — | — | DATA | No |
