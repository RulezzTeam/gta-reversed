# Global `aPickUpsCollected`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa9746c` |
| **Type** | `Int32[20]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 80 bytes |

## Comments

**EOL Comment:** pickups.h:189

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: aPickUpsCollected
// Address:  0xa9746c
// Type:     Int32[20]
// Size:     80 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  pickups.h:189


Int32[20] aPickUpsCollected;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c690` | — | — | DATA | No |
| `0x67f3c8` | CPickups::Save | CPickups | READ | No |
| `0x67f4a8` | CPickups::Load | CPickups | PARAM | No |
| `0x4e6abc` | CPickups::IsPickUpPickedUp | CPickups | READ | No |
| `0x4e6bf0` | CPickups::IsPickUpPickedUp | CPickups | WRITE | No |
| `0x4e6478` | CPickups::AddToCollectedPickupsArray | CPickups | DATA | No |
| `0x4e4158` | CPickups::Init | CPickups | PARAM | No |
| `0x4e4240` | CPickups::ReInit | CPickups | PARAM | No |
| `0x4e45ec` | CPickups::Update | CPickups | DATA | No |
