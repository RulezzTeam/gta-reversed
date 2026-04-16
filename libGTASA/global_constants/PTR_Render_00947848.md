# Global `PTR_Render_00947848`

| Property | Value |
| -------- | ----- |
| **Address** | `0x947848` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `bc 0c 5f 00 00 00 00 00`

**Decoded Value:** `005f0cbc`

### C-like Declaration

```c
// Global Variable: PTR_Render_00947848
// Address:  0x947848
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): bc 0c 5f 00 00 00 00 00
// Decoded value:   005f0cbc

pointer PTR_Render_00947848 = 005f0cbc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32cf34` | CPlayerCrossHair::Render | CPlayerCrossHair | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5f0cbc` | CPlayerCrossHair::Render | — | — | DATA | No |
