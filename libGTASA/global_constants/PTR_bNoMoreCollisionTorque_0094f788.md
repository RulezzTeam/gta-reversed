# Global `PTR_bNoMoreCollisionTorque_0094f788`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f788` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ea ca cd 00 00 00 00 00`

**Decoded Value:** `00cdcaea`

### C-like Declaration

```c
// Global Variable: PTR_bNoMoreCollisionTorque_0094f788
// Address:  0x94f788
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ea ca cd 00 00 00 00 00
// Decoded value:   00cdcaea

pointer PTR_bNoMoreCollisionTorque_0094f788 = 00cdcaea;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x60c1c8` | CWorld::Process | CWorld | READ | No |
| `0x5e3a04` | CPhysical::ProcessCollisionSectorList | CPhysical | READ | No |
| `0x5e8580` | CPhysical::ApplySoftCollision | CPhysical | READ | No |
| `0x5e863c` | CPhysical::ApplySoftCollision | CPhysical | READ | No |
| `0x5e7f98` | CPhysical::ApplySoftCollision | CPhysical | READ | No |
| `0x606e78` | CWorld::Initialise | CWorld | READ | No |
| `0x5e67e8` | CPhysical::ApplyCollision | CPhysical | READ | No |
| `0x5e68ac` | CPhysical::ApplyCollision | CPhysical | READ | No |
| `0x5e56d4` | CPhysical::ApplyCollision | CPhysical | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcdcaea` | — | — | — | DATA | No |
