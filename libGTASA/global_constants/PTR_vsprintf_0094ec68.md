# Global `PTR_vsprintf_0094ec68`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ec68` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `10 e5 e3 00 00 00 00 00`

**Decoded Value:** `00e3e510`

### C-like Declaration

```c
// Global Variable: PTR_vsprintf_0094ec68
// Address:  0x94ec68
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 10 e5 e3 00 00 00 00 00
// Decoded value:   00e3e510

pointer PTR_vsprintf_0094ec68 = 00e3e510;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x382cb0` | _rwStringOpen | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe3e510` | <EXTERNAL>::vsprintf | — | — | DATA | No |
