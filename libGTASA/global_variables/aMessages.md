# Global `aMessages`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa971e8` |
| **Type** | `CPickupMessage[16]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 640 bytes |

## Comments

**EOL Comment:** pickups.h:185

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: aMessages
// Address:  0xa971e8
// Type:     CPickupMessage[16]
// Size:     640 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  pickups.h:185


CPickupMessage[16] aMessages;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9504a0` | — | — | DATA | No |
| `0x4e88ac` | CPickups::RenderPickUpText | CPickups | READ | No |
| `0x4e794c` | CPickups::DoPickUpEffects | CPickups | DATA | No |
