# Global `PTR_bInteriorBeingBuilt_0094e4c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e4c0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c9 05 a9 00 00 00 00 00`

**Decoded Value:** `00a905c9`

### C-like Declaration

```c
// Global Variable: PTR_bInteriorBeingBuilt_0094e4c0
// Address:  0x94e4c0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c9 05 a9 00 00 00 00 00
// Decoded value:   00a905c9

pointer PTR_bInteriorBeingBuilt_0094e4c0 = 00a905c9;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4e18ec` | CPathFind::CompleteNewInterior | CPathFind | READ | No |
| `0x4e0d6c` | CPathFind::StartNewInterior | CPathFind | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa905c9` | — | — | — | DATA | No |
