# Global `PTR_ProcessDamage_00944df0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x944df0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `8c 52 54 00 00 00 00 00`

**Decoded Value:** `0054528c`

### C-like Declaration

```c
// Global Variable: PTR_ProcessDamage_00944df0
// Address:  0x944df0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 8c 52 54 00 00 00 00 00
// Decoded value:   0054528c

pointer PTR_ProcessDamage_00944df0 = 0054528c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x327a84` | CEventDamage::ProcessDamage | CEventDamage | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x54528c` | CEventDamage::ProcessDamage | — | — | DATA | No |
