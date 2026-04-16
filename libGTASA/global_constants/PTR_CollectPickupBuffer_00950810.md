# Global `PTR_CollectPickupBuffer_00950810`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950810` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `dc 74 a9 00 00 00 00 00`

**Decoded Value:** `00a974dc`

### C-like Declaration

```c
// Global Variable: PTR_CollectPickupBuffer_00950810
// Address:  0x950810
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): dc 74 a9 00 00 00 00 00
// Decoded value:   00a974dc

pointer PTR_CollectPickupBuffer_00950810 = 00a974dc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4e5ea4` | CPickup::Update | CPickup | READ | No |
| `0x4e63e8` | CPickup::Update | CPickup | READ | No |
| `0x4e4478` | CPickups::Update | CPickups | READ | No |
| `0x4e4458` | CPickups::Update | CPickups | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa974dc` | — | — | — | DATA | No |
