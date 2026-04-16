# Global `PTR_ClearIplsNeededAtPosn_00940bf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940bf0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `68 c1 43 00 00 00 00 00`

**Decoded Value:** `0043c168`

### C-like Declaration

```c
// Global Variable: PTR_ClearIplsNeededAtPosn_00940bf0
// Address:  0x940bf0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 68 c1 43 00 00 00 00 00
// Decoded value:   0043c168

pointer PTR_ClearIplsNeededAtPosn_00940bf0 = 0043c168;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31f684` | CIplStore::ClearIplsNeededAtPosn | CIplStore | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x43c168` | CIplStore::ClearIplsNeededAtPosn | — | — | DATA | No |
