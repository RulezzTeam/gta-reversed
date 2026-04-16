# Global `PTR_MI_OYSTER_00951150`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951150` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `00 63 98 00 00 00 00 00`

**Decoded Value:** `00986300`

### C-like Declaration

```c
// Global Variable: PTR_MI_OYSTER_00951150
// Address:  0x951150
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 00 63 98 00 00 00 00 00
// Decoded value:   00986300

pointer PTR_MI_OYSTER_00951150 = 00986300;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x652ebc` | MatchAllModelStrings | — | READ | No |
| `0x4e7338` | CPickups::GivePlayerGoodiesWithPickUpMI | CPickups | READ | No |
| `0x507b88` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | READ | No |
| `0x65e9d8` | InitModelIndices | — | READ | No |
| `0x4e4810` | CPickup::GiveUsAPickUpObject | CPickup | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x986300` | — | — | — | DATA | No |
