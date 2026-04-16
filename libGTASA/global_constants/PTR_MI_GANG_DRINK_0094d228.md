# Global `PTR_MI_GANG_DRINK_0094d228`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d228` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ec 62 98 00 00 00 00 00`

**Decoded Value:** `009862ec`

### C-like Declaration

```c
// Global Variable: PTR_MI_GANG_DRINK_0094d228
// Address:  0x94d228
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ec 62 98 00 00 00 00 00
// Decoded value:   009862ec

pointer PTR_MI_GANG_DRINK_0094d228 = 009862ec;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6ab39c` | CPedGroupMembership::GetObjectForPedToHold | CPedGroupMembership | READ | No |
| `0x6ab578` | CPedGroupMembership::SetLeader | CPedGroupMembership | READ | No |
| `0x6ab840` | CPedGroupMembership::AddFollower | CPedGroupMembership | READ | No |
| `0x65358c` | MatchAllModelStrings | — | READ | No |
| `0x72ac34` | CTaskComplexGangFollower::ControlSubTask | CTaskComplexGangFollower | READ | No |
| `0x72929c` | CTaskComplexGangLeader::GetRandomGangAmbientAnim | CTaskComplexGangLeader | READ | No |
| `0x728dd8` | CTaskComplexGangLeader::ControlSubTask | CTaskComplexGangLeader | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9862ec` | — | — | — | DATA | No |
