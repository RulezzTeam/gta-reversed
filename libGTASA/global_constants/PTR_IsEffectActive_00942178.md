# Global `PTR_IsEffectActive_00942178`

| Property | Value |
| -------- | ----- |
| **Address** | `0x942178` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `00 7c 54 00 00 00 00 00`

**Decoded Value:** `00547c00`

### C-like Declaration

```c
// Global Variable: PTR_IsEffectActive_00942178
// Address:  0x942178
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 00 7c 54 00 00 00 00 00
// Decoded value:   00547c00

pointer PTR_IsEffectActive_00942178 = 00547c00;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x322194` | CEventAttractor::IsEffectActive | CEventAttractor | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x547c00` | CEventAttractor::IsEffectActive | — | — | DATA | No |
