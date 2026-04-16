# Global `PTR_NumLinksToExteriorNodes_0094b138`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b138` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `98 0a a9 00 00 00 00 00`

**Decoded Value:** `00a90a98`

### C-like Declaration

```c
// Global Variable: PTR_NumLinksToExteriorNodes_0094b138
// Address:  0x94b138
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 98 0a a9 00 00 00 00 00
// Decoded value:   00a90a98

pointer PTR_NumLinksToExteriorNodes_0094b138 = 00a90a98;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4e128c` | CPathFind::CompleteNewInterior | CPathFind | READ | No |
| `0x4e0d84` | CPathFind::StartNewInterior | CPathFind | READ | No |
| `0x4e0ed4` | CPathFind::AddInteriorLinkToExternalNode | CPathFind | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa90a98` | — | — | — | DATA | No |
