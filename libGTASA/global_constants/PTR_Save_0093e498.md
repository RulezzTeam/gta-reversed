# Global `PTR_Save_0093e498`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93e498` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `04 00 68 00 00 00 00 00`

**Decoded Value:** `00680004`

### C-like Declaration

```c
// Global Variable: PTR_Save_0093e498
// Address:  0x93e498
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 04 00 68 00 00 00 00 00
// Decoded value:   00680004

pointer PTR_Save_0093e498 = 00680004;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31a7d4` | CTheCarGenerators::Save | CTheCarGenerators | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x680004` | CTheCarGenerators::Save | — | — | DATA | No |
