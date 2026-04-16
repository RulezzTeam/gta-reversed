# Global `PTR_vtable_00951e08`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951e08` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `00 33 93 00 00 00 00 00`

**Decoded Value:** `00933300`

### C-like Declaration

```c
// Global Variable: PTR_vtable_00951e08
// Address:  0x951e08
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 00 33 93 00 00 00 00 00
// Decoded value:   00933300

pointer PTR_vtable_00951e08 = 00933300;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6c9bfc` | CEventPlayerCommandToGroupGather::CloneEditable | CEventPlayerCommandToGroupGather | READ | No |
| `0x6c1e38` | CPlayerPed::TellGroupToStartFollowingPlayer | CPlayerPed | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x933300` | — | — | — | DATA | No |
