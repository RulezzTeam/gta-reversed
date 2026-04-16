# Global `PTR_Initialise_00942370`

| Property | Value |
| -------- | ----- |
| **Address** | `0x942370` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c4 0e 62 00 00 00 00 00`

**Decoded Value:** `00620ec4`

### C-like Declaration

```c
// Global Variable: PTR_Initialise_00942370
// Address:  0x942370
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c4 0e 62 00 00 00 00 00
// Decoded value:   00620ec4

pointer PTR_Initialise_00942370 = 00620ec4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x322584` | CMenuSystem::Initialise | CMenuSystem | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x620ec4` | CMenuSystem::Initialise | — | — | DATA | No |
