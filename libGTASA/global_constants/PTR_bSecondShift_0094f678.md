# Global `PTR_bSecondShift_0094f678`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f678` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f0 ca cd 00 00 00 00 00`

**Decoded Value:** `00cdcaf0`

### C-like Declaration

```c
// Global Variable: PTR_bSecondShift_0094f678
// Address:  0x94f678
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f0 ca cd 00 00 00 00 00
// Decoded value:   00cdcaf0

pointer PTR_bSecondShift_0094f678 = 00cdcaf0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x60c404` | CWorld::Process | CWorld | READ | No |
| `0x60c54c` | CWorld::Process | CWorld | READ | No |
| `0x60c540` | CWorld::Process | CWorld | READ | No |
| `0x5e4450` | CPhysical::ProcessCollisionSectorList | CPhysical | READ | No |
| `0x5e3ae0` | CPhysical::ProcessCollisionSectorList | CPhysical | READ | No |
| `0x606ec0` | CWorld::Initialise | CWorld | READ | No |
| `0x5e4ac8` | CPhysical::ProcessShift | CPhysical | READ | No |
| `0x5e4d04` | CPhysical::ProcessShift | CPhysical | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcdcaf0` | — | — | — | DATA | No |
