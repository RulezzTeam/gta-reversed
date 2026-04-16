# Global `PTR_bDebugTapToTarget_0094a218`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a218` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ea dc d8 00 00 00 00 00`

**Decoded Value:** `00d8dcea`

### C-like Declaration

```c
// Global Variable: PTR_bDebugTapToTarget_0094a218
// Address:  0x94a218
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ea dc d8 00 00 00 00 00
// Decoded value:   00d8dcea

pointer PTR_bDebugTapToTarget_0094a218 = 00d8dcea;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4c1b04` | CCheat::ToggleShowTapToTarget | CCheat | READ | No |
| `0x5d8a8c` | Render2dStuff | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd8dcea` | — | — | — | DATA | No |
