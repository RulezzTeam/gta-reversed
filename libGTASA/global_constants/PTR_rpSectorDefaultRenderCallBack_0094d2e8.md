# Global `PTR__rpSectorDefaultRenderCallBack_0094d2e8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d2e8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `bc 5a 3c 00 00 00 00 00`

**Decoded Value:** `003c5abc`

### C-like Declaration

```c
// Global Variable: PTR__rpSectorDefaultRenderCallBack_0094d2e8
// Address:  0x94d2e8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): bc 5a 3c 00 00 00 00 00
// Decoded value:   003c5abc

pointer PTR__rpSectorDefaultRenderCallBack_0094d2e8 = 003c5abc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3c66f8` | RpWorldSetSectorRenderCallBack | — | READ | No |
| `0x3c6850` | RpWorldCreate | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x3c5abc` | _rpSectorDefaultRenderCallBack | — | — | DATA | No |
