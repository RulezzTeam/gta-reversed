# Global `PTR_IsCoopGameGoingOn_00942638`

| Property | Value |
| -------- | ----- |
| **Address** | `0x942638` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `20 e9 4c 00 00 00 00 00`

**Decoded Value:** `004ce920`

### C-like Declaration

```c
// Global Variable: PTR_IsCoopGameGoingOn_00942638
// Address:  0x942638
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 20 e9 4c 00 00 00 00 00
// Decoded value:   004ce920

pointer PTR_IsCoopGameGoingOn_00942638 = 004ce920;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x322b14` | CGameLogic::IsCoopGameGoingOn | CGameLogic | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4ce920` | CGameLogic::IsCoopGameGoingOn | — | — | DATA | No |
