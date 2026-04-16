# Global `PTR_m_fLastCarCheatScroll_0094cc68`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94cc68` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ac 09 a8 00 00 00 00 00`

**Decoded Value:** `00a809ac`

### C-like Declaration

```c
// Global Variable: PTR_m_fLastCarCheatScroll_0094cc68
// Address:  0x94cc68
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ac 09 a8 00 00 00 00 00
// Decoded value:   00a809ac

pointer PTR_m_fLastCarCheatScroll_0094cc68 = 00a809ac;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4c402c` | CCheat::HandleCarCheat | CCheat | READ | No |
| `0x4c4098` | CCheat::HandleCarCheat | CCheat | READ | No |
| `0x4c44c0` | CCheat::ProcessDebugCarCheats | CCheat | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa809ac` | — | — | — | DATA | No |
