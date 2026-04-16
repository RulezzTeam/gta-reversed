# Global `PTR_ms_bIsPlayerOnAMission_0094e1e8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e1e8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `68 c1 d8 00 00 00 00 00`

**Decoded Value:** `00d8c168`

### C-like Declaration

```c
// Global Variable: PTR_ms_bIsPlayerOnAMission_0094e1e8
// Address:  0x94e1e8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 68 c1 d8 00 00 00 00 00
// Decoded value:   00d8c168

pointer PTR_ms_bIsPlayerOnAMission_0094e1e8 = 00d8c168;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6b2944` | CPedGroups::RegisterKillByPlayer | CPedGroups | READ | No |
| `0x6b27c8` | CPedGroups::Process | CPedGroups | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd8c168` | — | — | — | DATA | No |
