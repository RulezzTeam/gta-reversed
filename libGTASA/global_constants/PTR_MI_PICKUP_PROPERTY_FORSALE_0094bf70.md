# Global `PTR_MI_PICKUP_PROPERTY_FORSALE_0094bf70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94bf70` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `3c 62 98 00 00 00 00 00`

**Decoded Value:** `0098623c`

### C-like Declaration

```c
// Global Variable: PTR_MI_PICKUP_PROPERTY_FORSALE_0094bf70
// Address:  0x94bf70
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 3c 62 98 00 00 00 00 00
// Decoded value:   0098623c

pointer PTR_MI_PICKUP_PROPERTY_FORSALE_0094bf70 = 0098623c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x652e08` | MatchAllModelStrings | — | READ | No |
| `0x4e7a90` | CPickups::DoPickUpEffects | CPickups | READ | No |
| `0x4e7bf8` | CPickups::DoPickUpEffects | CPickups | READ | No |
| `0x51e42c` | CRunningScript::ProcessCommands1300To1399 | CRunningScript | READ | No |
| `0x65e93c` | InitModelIndices | — | READ | No |
| `0x4e56fc` | CPickup::Update | CPickup | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98623c` | — | — | — | DATA | No |
