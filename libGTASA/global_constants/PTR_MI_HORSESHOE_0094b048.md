# Global `PTR_MI_HORSESHOE_0094b048`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b048` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `02 63 98 00 00 00 00 00`

**Decoded Value:** `00986302`

### C-like Declaration

```c
// Global Variable: PTR_MI_HORSESHOE_0094b048
// Address:  0x94b048
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 02 63 98 00 00 00 00 00
// Decoded value:   00986302

pointer PTR_MI_HORSESHOE_0094b048 = 00986302;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x652ed0` | MatchAllModelStrings | — | READ | No |
| `0x4e7354` | CPickups::GivePlayerGoodiesWithPickUpMI | CPickups | READ | No |
| `0x507b74` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | READ | No |
| `0x65e9e4` | InitModelIndices | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x986302` | — | — | — | DATA | No |
