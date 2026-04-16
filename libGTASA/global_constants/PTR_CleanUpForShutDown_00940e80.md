# Global `PTR_CleanUpForShutDown_00940e80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940e80` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `68 29 6b 00 00 00 00 00`

**Decoded Value:** `006b2968`

### C-like Declaration

```c
// Global Variable: PTR_CleanUpForShutDown_00940e80
// Address:  0x940e80
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 68 29 6b 00 00 00 00 00
// Decoded value:   006b2968

pointer PTR_CleanUpForShutDown_00940e80 = 006b2968;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31fba4` | CPedGroups::CleanUpForShutDown | CPedGroups | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6b2968` | CPedGroups::CleanUpForShutDown | — | — | DATA | No |
