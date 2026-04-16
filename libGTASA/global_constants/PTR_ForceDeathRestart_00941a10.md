# Global `PTR_ForceDeathRestart_00941a10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x941a10` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `10 ef 4c 00 00 00 00 00`

**Decoded Value:** `004cef10`

### C-like Declaration

```c
// Global Variable: PTR_ForceDeathRestart_00941a10
// Address:  0x941a10
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 10 ef 4c 00 00 00 00 00
// Decoded value:   004cef10

pointer PTR_ForceDeathRestart_00941a10 = 004cef10;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3212c4` | CGameLogic::ForceDeathRestart | CGameLogic | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4cef10` | CGameLogic::ForceDeathRestart | — | — | DATA | No |
