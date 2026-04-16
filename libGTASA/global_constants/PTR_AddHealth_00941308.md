# Global `PTR_AddHealth_00941308`

| Property | Value |
| -------- | ----- |
| **Address** | `0x941308` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `94 0c 5f 00 00 00 00 00`

**Decoded Value:** `005f0c94`

### C-like Declaration

```c
// Global Variable: PTR_AddHealth_00941308
// Address:  0x941308
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 94 0c 5f 00 00 00 00 00
// Decoded value:   005f0c94

pointer PTR_AddHealth_00941308 = 005f0c94;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3204b4` | CPlayerInfo::AddHealth | CPlayerInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5f0c94` | CPlayerInfo::AddHealth | — | — | DATA | No |
