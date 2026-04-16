# Global `MI_GANG_DRINK`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9862ec` |
| **Type** | `UInt16` |
| **Section** | `.data` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** ModelIndices.cpp:193

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff`

**Decoded Value:** `0xffff`

### C-like Declaration

```c
// Global Variable: MI_GANG_DRINK
// Address:  0x9862ec
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ModelIndices.cpp:193

// Raw bytes (hex): ff ff
// Decoded value:   0xffff

word MI_GANG_DRINK = 0xffff;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d228` | — | — | DATA | No |
| `0x6ab3a0` | CPedGroupMembership::GetObjectForPedToHold | CPedGroupMembership | READ | No |
| `0x6ab57c` | CPedGroupMembership::SetLeader | CPedGroupMembership | READ | No |
| `0x6ab844` | CPedGroupMembership::AddFollower | CPedGroupMembership | READ | No |
| `0x65358c` | MatchAllModelStrings | — | PARAM | No |
| `0x72ac38` | CTaskComplexGangFollower::ControlSubTask | CTaskComplexGangFollower | READ | No |
| `0x7292a0` | CTaskComplexGangLeader::GetRandomGangAmbientAnim | CTaskComplexGangLeader | READ | No |
| `0x728ddc` | CTaskComplexGangLeader::ControlSubTask | CTaskComplexGangLeader | READ | No |
| `0x729010` | CTaskComplexGangLeader::ControlSubTask | CTaskComplexGangLeader | READ | No |
