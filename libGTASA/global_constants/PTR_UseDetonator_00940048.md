# Global `PTR_UseDetonator_00940048`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940048` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `98 07 61 00 00 00 00 00`

**Decoded Value:** `00610798`

### C-like Declaration

```c
// Global Variable: PTR_UseDetonator_00940048
// Address:  0x940048
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 98 07 61 00 00 00 00 00
// Decoded value:   00610798

pointer PTR_UseDetonator_00940048 = 00610798;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31df34` | CWorld::UseDetonator | CWorld | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x610798` | CWorld::UseDetonator | — | — | DATA | No |
