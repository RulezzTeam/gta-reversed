# Global `s_RANDOM.ped_00859b3a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x859b3a` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 11 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `52 41 4e 44 4f 4d 2e 70 65 64 00`

**Decoded Value:** `RANDOM.ped`

### C-like Declaration

```c
// Global Variable: s_RANDOM.ped_00859b3a
// Address:  0x859b3a
// Type:     TerminatedCString
// Size:     11 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 52 41 4e 44 4f 4d 2e 70 65 64 00
// Decoded value:   RANDOM.ped

const char* s_RANDOM.ped_00859b3a = "RANDOM.ped";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x66088c` | CDecisionMakerTypesFileLoader::LoadDefaultDecisionMaker | CDecisionMakerTypesFileLoader | PARAM | No |
