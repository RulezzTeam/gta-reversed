# Global `PTR_DoGameSpecificStuffBeforeSave_0093e410`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93e410` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `38 42 6d 00 00 00 00 00`

**Decoded Value:** `006d4238`

### C-like Declaration

```c
// Global Variable: PTR_DoGameSpecificStuffBeforeSave_0093e410
// Address:  0x93e410
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 38 42 6d 00 00 00 00 00
// Decoded value:   006d4238

pointer PTR_DoGameSpecificStuffBeforeSave_0093e410 = 006d4238;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31a6c4` | CGenericGameStorage::DoGameSpecificStuffBeforeSave | CGenericGameStorage | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6d4238` | CGenericGameStorage::DoGameSpecificStuffBeforeSave | — | — | DATA | No |
