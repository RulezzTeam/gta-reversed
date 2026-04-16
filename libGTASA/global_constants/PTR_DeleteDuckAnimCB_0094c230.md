# Global `PTR_DeleteDuckAnimCB_0094c230`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c230` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `44 11 76 00 00 00 00 00`

**Decoded Value:** `00761144`

### C-like Declaration

```c
// Global Variable: PTR_DeleteDuckAnimCB_0094c230
// Address:  0x94c230
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 44 11 76 00 00 00 00 00
// Decoded value:   00761144

pointer PTR_DeleteDuckAnimCB_0094c230 = 00761144;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x76122c` | CTaskSimpleDuck::SetMoveAnim | CTaskSimpleDuck | READ | No |
| `0x761290` | CTaskSimpleDuck::SetMoveAnim | CTaskSimpleDuck | READ | No |
| `0x7612f4` | CTaskSimpleDuck::SetMoveAnim | CTaskSimpleDuck | READ | No |
| `0x761738` | CTaskSimpleDuckWhileShotsWhizzing::ProcessPed | CTaskSimpleDuckWhileShotsWhizzing | READ | No |
| `0x7610bc` | CTaskSimpleDuck::ProcessPed | CTaskSimpleDuck | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x761144` | CTaskSimpleDuck::DeleteDuckAnimCB | — | — | DATA | No |
