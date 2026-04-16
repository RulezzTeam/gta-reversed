# Global `PTR_~CPlaceable_00930098`

| Property | Value |
| -------- | ----- |
| **Address** | `0x930098` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `70 bd 5e 00 00 00 00 00`

**Decoded Value:** `005ebd70`

### C-like Declaration

```c
// Global Variable: PTR_~CPlaceable_00930098
// Address:  0x930098
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 70 bd 5e 00 00 00 00 00
// Decoded value:   005ebd70

pointer PTR_~CPlaceable_00930098 = 005ebd70;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5ebd68` | CPlaceable::CPlaceable | CPlaceable | DATA | No |
| `0x5ebd94` | CPlaceable::~CPlaceable | CPlaceable | DATA | No |
| `0x5ebed0` | CPlaceable::~CPlaceable | CPlaceable | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5ebd70` | CPlaceable::~CPlaceable | — | — | DATA | No |
