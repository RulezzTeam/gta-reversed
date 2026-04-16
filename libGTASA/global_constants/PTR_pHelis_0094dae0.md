# Global `PTR_pHelis_0094dae0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94dae0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `68 2e db 00 00 00 00 00`

**Decoded Value:** `00db2e68`

### C-like Declaration

```c
// Global Variable: PTR_pHelis_0094dae0
// Address:  0x94dae0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 68 2e db 00 00 00 00 00
// Decoded value:   00db2e68

pointer PTR_pHelis_0094dae0 = 00db2e68;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7966f4` | CHeli::TestSniperCollision | CHeli | READ | No |
| `0x7955d4` | CHeli::InitHelis | CHeli | READ | No |
| `0x795638` | CHeli::UpdateHelis | CHeli | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdb2e68` | — | — | — | DATA | No |
