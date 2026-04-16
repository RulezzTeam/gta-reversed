# Global `s_m_empty.ped_00859bb4`

| Property | Value |
| -------- | ----- |
| **Address** | `0x859bb4` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 12 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `6d 5f 65 6d 70 74 79 2e 70 65 64 00`

**Decoded Value:** `m_empty.ped`

### C-like Declaration

```c
// Global Variable: s_m_empty.ped_00859bb4
// Address:  0x859bb4
// Type:     TerminatedCString
// Size:     12 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 6d 5f 65 6d 70 74 79 2e 70 65 64 00
// Decoded value:   m_empty.ped

const char* s_m_empty.ped_00859bb4 = "m_empty.ped";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x98c268` | — | — | DATA | No |
| `0x660b30` | CDecisionMakerTypesFileLoader::LoadDefaultDecisionMaker | CDecisionMakerTypesFileLoader | PARAM | No |
