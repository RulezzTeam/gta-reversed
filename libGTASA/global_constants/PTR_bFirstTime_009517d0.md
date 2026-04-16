# Global `PTR_bFirstTime_009517d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9517d0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `90 f8 98 00 00 00 00 00`

**Decoded Value:** `0098f890`

### C-like Declaration

```c
// Global Variable: PTR_bFirstTime_009517d0
// Address:  0x9517d0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 90 f8 98 00 00 00 00 00
// Decoded value:   0098f890

pointer PTR_bFirstTime_009517d0 = 0098f890;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x80a5f4` | DoGameRestart | — | READ | No |
| `0x80a5b8` | DoGameRestart | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98f890` | — | — | — | DATA | No |
