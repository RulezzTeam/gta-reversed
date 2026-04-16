# Global `PTR_AfterDeathStartPoints_0094f380`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f380` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `48 21 a8 00 00 00 00 00`

**Decoded Value:** `00a82148`

### C-like Declaration

```c
// Global Variable: PTR_AfterDeathStartPoints_0094f380
// Address:  0x94f380
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 48 21 a8 00 00 00 00 00
// Decoded value:   00a82148

pointer PTR_AfterDeathStartPoints_0094f380 = 00a82148;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x67f1a8` | CGameLogic::Load | CGameLogic | READ | No |
| `0x67f0ac` | CGameLogic::Save | CGameLogic | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa82148` | — | — | — | DATA | No |
