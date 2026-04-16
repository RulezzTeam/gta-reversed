# Global `PTR_CentersWithTriangle_0094eb70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94eb70` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a0 31 de 00 00 00 00 00`

**Decoded Value:** `00de31a0`

### C-like Declaration

```c
// Global Variable: PTR_CentersWithTriangle_0094eb70
// Address:  0x94eb70
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a0 31 de 00 00 00 00 00
// Decoded value:   00de31a0

pointer PTR_CentersWithTriangle_0094eb70 = 00de31a0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7d1130` | CGlass::GeneratePanesForWindow | CGlass | READ | No |
| `0x7d030c` | CGlass::Init | CGlass | READ | No |
| `0x7d08f0` | CFallingGlassPane::Render | CFallingGlassPane | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xde31a0` | — | — | — | DATA | No |
