# Global `PTR_RegisterKillByPlayer_00947250`

| Property | Value |
| -------- | ----- |
| **Address** | `0x947250` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `40 29 6b 00 00 00 00 00`

**Decoded Value:** `006b2940`

### C-like Declaration

```c
// Global Variable: PTR_RegisterKillByPlayer_00947250
// Address:  0x947250
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 40 29 6b 00 00 00 00 00
// Decoded value:   006b2940

pointer PTR_RegisterKillByPlayer_00947250 = 006b2940;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32c344` | CPedGroups::RegisterKillByPlayer | CPedGroups | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6b2940` | CPedGroups::RegisterKillByPlayer | — | — | DATA | No |
