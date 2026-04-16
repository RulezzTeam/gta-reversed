# Global `PTR_CreateDeadPedMoney_009488a8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9488a8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `00 8a 4e 00 00 00 00 00`

**Decoded Value:** `004e8a00`

### C-like Declaration

```c
// Global Variable: PTR_CreateDeadPedMoney_009488a8
// Address:  0x9488a8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 00 8a 4e 00 00 00 00 00
// Decoded value:   004e8a00

pointer PTR_CreateDeadPedMoney_009488a8 = 004e8a00;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32eff4` | CPed::CreateDeadPedMoney | CPed | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4e8a00` | CPed::CreateDeadPedMoney | — | — | DATA | No |
