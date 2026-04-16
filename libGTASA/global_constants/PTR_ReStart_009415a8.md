# Global `PTR_ReStart_009415a8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9415a8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `08 a5 6b 00 00 00 00 00`

**Decoded Value:** `006ba508`

### C-like Declaration

```c
// Global Variable: PTR_ReStart_009415a8
// Address:  0x9415a8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 08 a5 6b 00 00 00 00 00
// Decoded value:   006ba508

pointer PTR_ReStart_009415a8 = 006ba508;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3209f4` | CDecisionMakerTypesFileLoader::ReStart | CDecisionMakerTypesFileLoader | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6ba508` | CDecisionMakerTypesFileLoader::ReStart | — | — | DATA | No |
