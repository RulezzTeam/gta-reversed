# Global `PTR_aPickUpsCollected_0094c690`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c690` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `6c 74 a9 00 00 00 00 00`

**Decoded Value:** `00a9746c`

### C-like Declaration

```c
// Global Variable: PTR_aPickUpsCollected_0094c690
// Address:  0x94c690
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 6c 74 a9 00 00 00 00 00
// Decoded value:   00a9746c

pointer PTR_aPickUpsCollected_0094c690 = 00a9746c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x67f3b8` | CPickups::Save | CPickups | READ | No |
| `0x67f4a0` | CPickups::Load | CPickups | READ | No |
| `0x4e6ab8` | CPickups::IsPickUpPickedUp | CPickups | READ | No |
| `0x4e6464` | CPickups::AddToCollectedPickupsArray | CPickups | READ | No |
| `0x4e4158` | CPickups::Init | CPickups | READ | No |
| `0x4e4240` | CPickups::ReInit | CPickups | READ | No |
| `0x4e4588` | CPickups::Update | CPickups | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa9746c` | — | — | — | DATA | No |
