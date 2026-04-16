# Global `PTR_MaterialShininess_0094fad0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94fad0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `70 07 99 00 00 00 00 00`

**Decoded Value:** `00990770`

### C-like Declaration

```c
// Global Variable: PTR_MaterialShininess_0094fad0
// Address:  0x94fad0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 70 07 99 00 00 00 00 00
// Decoded value:   00990770

pointer PTR_MaterialShininess_0094fad0 = 00990770;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x34d774` | emu_glMaterialfv | — | READ | No |
| `0x34ce4c` | GetMaterialShininess | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x990770` | — | — | — | DATA | No |
