# Global `PTR_Load_00947ba0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x947ba0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `30 f9 67 00 00 00 00 00`

**Decoded Value:** `0067f930`

### C-like Declaration

```c
// Global Variable: PTR_Load_00947ba0
// Address:  0x947ba0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 30 f9 67 00 00 00 00 00
// Decoded value:   0067f930

pointer PTR_Load_00947ba0 = 0067f930;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32d5e4` | CRestart::Load | CRestart | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x67f930` | CRestart::Load | — | — | DATA | No |
