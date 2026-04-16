# Global `PTR_InteriorIDBeingBuilt_0094f0b8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f0b8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `cc 05 a9 00 00 00 00 00`

**Decoded Value:** `00a905cc`

### C-like Declaration

```c
// Global Variable: PTR_InteriorIDBeingBuilt_0094f0b8
// Address:  0x94f0b8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): cc 05 a9 00 00 00 00 00
// Decoded value:   00a905cc

pointer PTR_InteriorIDBeingBuilt_0094f0b8 = 00a905cc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4e12d8` | CPathFind::CompleteNewInterior | CPathFind | READ | No |
| `0x4e0d7c` | CPathFind::StartNewInterior | CPathFind | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa905cc` | — | — | — | DATA | No |
