# Global `PTR_~CEventPlayerCommandToGroup_00933310`

| Property | Value |
| -------- | ----- |
| **Address** | `0x933310` |
| **Type** | `undefined *` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `58 c3 54 00 00 00 00 00`

**Decoded Value:** `0054c358`

### C-like Declaration

```c
// Global Variable: PTR_~CEventPlayerCommandToGroup_00933310
// Address:  0x933310
// Type:     undefined *
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 58 c3 54 00 00 00 00 00
// Decoded value:   0054c358

undefined * PTR_~CEventPlayerCommandToGroup_00933310 = 0054c358;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6c9c08` | CEventPlayerCommandToGroupGather::CloneEditable | CEventPlayerCommandToGroupGather | DATA | No |
| `0x6c1e4c` | CPlayerPed::TellGroupToStartFollowingPlayer | CPlayerPed | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x54c358` | CEventPlayerCommandToGroup::~CEventPlayerCommandToGroup | — | — | DATA | No |
