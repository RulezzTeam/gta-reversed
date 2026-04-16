# Global `PTR_MI_PARKINGMETER_0094bc10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94bc10` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ea 61 98 00 00 00 00 00`

**Decoded Value:** `009861ea`

### C-like Declaration

```c
// Global Variable: PTR_MI_PARKINGMETER_0094bc10
// Address:  0x94bc10
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ea 61 98 00 00 00 00 00
// Decoded value:   009861ea

pointer PTR_MI_PARKINGMETER_0094bc10 = 009861ea;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x652a88` | MatchAllModelStrings | — | READ | No |
| `0x610080` | CWorld::RepositionOneObject | CWorld | READ | No |
| `0x5e8060` | CPhysical::ApplySoftCollision | CPhysical | READ | No |
| `0x65e7a4` | InitModelIndices | — | READ | No |
| `0x5e6fa0` | CPhysical::ApplyCollision | CPhysical | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9861ea` | — | — | — | DATA | No |
