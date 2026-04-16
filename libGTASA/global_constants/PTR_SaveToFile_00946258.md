# Global `PTR_SaveToFile_00946258`

| Property | Value |
| -------- | ----- |
| **Address** | `0x946258` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `28 ac 46 00 00 00 00 00`

**Decoded Value:** `0046ac28`

### C-like Declaration

```c
// Global Variable: PTR_SaveToFile_00946258
// Address:  0x946258
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 28 ac 46 00 00 00 00 00
// Decoded value:   0046ac28

pointer PTR_SaveToFile_00946258 = 0046ac28;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32a354` | MobileSettings::SaveToFile | MobileSettings | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x46ac28` | MobileSettings::SaveToFile | — | — | DATA | No |
