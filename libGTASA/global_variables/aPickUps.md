# Global `aPickUps`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa91ab8` |
| **Type** | `CPickup[620]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 22320 bytes |

## Comments

**EOL Comment:** pickups.h:183

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: aPickUps
// Address:  0xa91ab8
// Type:     CPickup[620]
// Size:     22320 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  pickups.h:183


CPickup[620] aPickUps;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f818` | — | — | DATA | No |
| `0x4e7f58` | CPickups::FindPickUpForThisObject | CPickups | DATA | No |
| `0x67f338` | CPickups::Save | CPickups | READ | No |
| `0x67f42c` | CPickups::Load | CPickups | PARAM | No |
| `0x4e7650` | CPickups::DoPickUpEffects | CPickups | DATA | No |
| `0x4e764c` | CPickups::DoPickUpEffects | CPickups | PARAM | No |
| `0x4e6d48` | CPickups::DetonateMinesHitByGunShot | CPickups | PARAM | No |
| `0x4e661c` | CPickups::GenerateNewOne | CPickups | DATA | No |
