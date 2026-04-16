# Global `PTR_MI_PARKINGMETER2_00949eb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x949eb0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ec 61 98 00 00 00 00 00`

**Decoded Value:** `009861ec`

### C-like Declaration

```c
// Global Variable: PTR_MI_PARKINGMETER2_00949eb0
// Address:  0x949eb0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ec 61 98 00 00 00 00 00
// Decoded value:   009861ec

pointer PTR_MI_PARKINGMETER2_00949eb0 = 009861ec;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x652a9c` | MatchAllModelStrings | — | READ | No |
| `0x6101d4` | CWorld::RepositionOneObject | CWorld | READ | No |
| `0x5e8074` | CPhysical::ApplySoftCollision | CPhysical | READ | No |
| `0x65e7b0` | InitModelIndices | — | READ | No |
| `0x5e6fb4` | CPhysical::ApplyCollision | CPhysical | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9861ec` | — | — | — | DATA | No |
