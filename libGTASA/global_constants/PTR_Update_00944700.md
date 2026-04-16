# Global `PTR_Update_00944700`

| Property | Value |
| -------- | ----- |
| **Address** | `0x944700` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `30 d6 4c 00 00 00 00 00`

**Decoded Value:** `004cd630`

### C-like Declaration

```c
// Global Variable: PTR_Update_00944700
// Address:  0x944700
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 30 d6 4c 00 00 00 00 00
// Decoded value:   004cd630

pointer PTR_Update_00944700 = 004cd630;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x326ca4` | CGameLogic::Update | CGameLogic | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4cd630` | CGameLogic::Update | — | — | DATA | No |
