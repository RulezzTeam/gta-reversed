# Global `PTR_AreAnimsLoaded_00948860`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948860` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `88 43 63 00 00 00 00 00`

**Decoded Value:** `00634388`

### C-like Declaration

```c
// Global Variable: PTR_AreAnimsLoaded_00948860
// Address:  0x948860
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 88 43 63 00 00 00 00 00
// Decoded value:   00634388

pointer PTR_AreAnimsLoaded_00948860 = 00634388;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32ef64` | InteriorManager_c::AreAnimsLoaded | InteriorManager_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x634388` | InteriorManager_c::AreAnimsLoaded | — | — | DATA | No |
