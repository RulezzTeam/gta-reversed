# Global `s_DATA\melee.dat_00859e5d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x859e5d` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 15 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `44 41 54 41 5c 6d 65 6c 65 65 2e 64 61 74 00`

**Decoded Value:** `DATA\\melee.dat`

### C-like Declaration

```c
// Global Variable: s_DATA\melee.dat_00859e5d
// Address:  0x859e5d
// Type:     TerminatedCString
// Size:     15 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 44 41 54 41 5c 6d 65 6c 65 65 2e 64 61 74 00
// Decoded value:   DATA\melee.dat

const char* s_DATA\melee.dat_00859e5d = "DATA\\melee.dat";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x65f004` | CTaskSimpleFight::LoadMeleeData | CTaskSimpleFight | PARAM | No |
