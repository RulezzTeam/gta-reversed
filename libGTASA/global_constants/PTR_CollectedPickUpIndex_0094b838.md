# Global `PTR_CollectedPickUpIndex_0094b838`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b838` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `bc 74 a9 00 00 00 00 00`

**Decoded Value:** `00a974bc`

### C-like Declaration

```c
// Global Variable: PTR_CollectedPickUpIndex_0094b838
// Address:  0x94b838
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): bc 74 a9 00 00 00 00 00
// Decoded value:   00a974bc

pointer PTR_CollectedPickUpIndex_0094b838 = 00a974bc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x67f384` | CPickups::Save | CPickups | READ | No |
| `0x67f484` | CPickups::Load | CPickups | READ | No |
| `0x4e644c` | CPickups::AddToCollectedPickupsArray | CPickups | READ | No |
| `0x4e4170` | CPickups::Init | CPickups | READ | No |
| `0x4e4258` | CPickups::ReInit | CPickups | READ | No |
| `0x4e4584` | CPickups::Update | CPickups | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa974bc` | — | — | — | DATA | No |
