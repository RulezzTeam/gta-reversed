# Global `PTR_MI_PICKUP_SAVEGAME_0094d678`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d678` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `38 62 98 00 00 00 00 00`

**Decoded Value:** `00986238`

### C-like Declaration

```c
// Global Variable: PTR_MI_PICKUP_SAVEGAME_0094d678
// Address:  0x94d678
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 38 62 98 00 00 00 00 00
// Decoded value:   00986238

pointer PTR_MI_PICKUP_SAVEGAME_0094d678 = 00986238;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x652de0` | MatchAllModelStrings | — | READ | No |
| `0x4e7e94` | CPickups::DoPickUpEffects | CPickups | READ | No |
| `0x65e990` | InitModelIndices | — | READ | No |
| `0x4e5a54` | CPickup::Update | CPickup | READ | No |
| `0x4e4e24` | CPickup::Update | CPickup | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x986238` | — | — | — | DATA | No |
