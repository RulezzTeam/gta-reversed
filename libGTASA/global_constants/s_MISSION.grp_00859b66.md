# Global `s_MISSION.grp_00859b66`

| Property | Value |
| -------- | ----- |
| **Address** | `0x859b66` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 12 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `4d 49 53 53 49 4f 4e 2e 67 72 70 00`

**Decoded Value:** `MISSION.grp`

### C-like Declaration

```c
// Global Variable: s_MISSION.grp_00859b66
// Address:  0x859b66
// Type:     TerminatedCString
// Size:     12 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 4d 49 53 53 49 4f 4e 2e 67 72 70 00
// Decoded value:   MISSION.grp

const char* s_MISSION.grp_00859b66 = "MISSION.grp";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x98c290` | — | — | DATA | No |
| `0x660a4c` | CDecisionMakerTypesFileLoader::LoadDefaultDecisionMaker | CDecisionMakerTypesFileLoader | PARAM | No |
