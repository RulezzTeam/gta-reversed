# Global `PTR_ms_iNoOfPlayerKills_00951f18`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951f18` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `6c c1 d8 00 00 00 00 00`

**Decoded Value:** `00d8c16c`

### C-like Declaration

```c
// Global Variable: PTR_ms_iNoOfPlayerKills_00951f18
// Address:  0x951f18
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 6c c1 d8 00 00 00 00 00
// Decoded value:   00d8c16c

pointer PTR_ms_iNoOfPlayerKills_00951f18 = 00d8c16c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6b2954` | CPedGroups::RegisterKillByPlayer | CPedGroups | READ | No |
| `0x6b27e0` | CPedGroups::Process | CPedGroups | READ | No |
| `0x6b28bc` | CPedGroups::Process | CPedGroups | READ | No |
| `0x6b28f4` | CPedGroups::Process | CPedGroups | READ | No |
| `0x6b2910` | CPedGroups::Process | CPedGroups | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd8c16c` | — | — | — | DATA | No |
