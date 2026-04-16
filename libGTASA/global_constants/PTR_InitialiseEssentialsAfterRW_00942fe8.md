# Global `PTR_InitialiseEssentialsAfterRW_00942fe8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x942fe8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c4 c2 65 00 00 00 00 00`

**Decoded Value:** `0065c2c4`

### C-like Declaration

```c
// Global Variable: PTR_InitialiseEssentialsAfterRW_00942fe8
// Address:  0x942fe8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c4 c2 65 00 00 00 00 00
// Decoded value:   0065c2c4

pointer PTR_InitialiseEssentialsAfterRW_00942fe8 = 0065c2c4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x323e74` | CGame::InitialiseEssentialsAfterRW | CGame | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x65c2c4` | CGame::InitialiseEssentialsAfterRW | — | — | DATA | No |
