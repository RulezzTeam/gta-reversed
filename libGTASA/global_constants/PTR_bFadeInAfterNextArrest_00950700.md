# Global `PTR_bFadeInAfterNextArrest_00950700`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950700` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a5 a5 a9 00 00 00 00 00`

**Decoded Value:** `00a9a5a5`

### C-like Declaration

```c
// Global Variable: PTR_bFadeInAfterNextArrest_00950700
// Address:  0x950700
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a5 a5 a9 00 00 00 00 00
// Decoded value:   00a9a5a5

pointer PTR_bFadeInAfterNextArrest_00950700 = 00a9a5a5;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x67fa78` | CRestart::Load | CRestart | READ | No |
| `0x67f7ec` | CRestart::Save | CRestart | READ | No |
| `0x4ce278` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4ecd58` | CRestart::Initialise | CRestart | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa9a5a5` | — | — | — | DATA | No |
