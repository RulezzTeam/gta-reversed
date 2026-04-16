# Global `s_%s_%f_%f_00859eac`

| Property | Value |
| -------- | ----- |
| **Address** | `0x859eac` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 9 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `25 73 20 25 66 20 25 66 00`

**Decoded Value:** `%s %f %f`

### C-like Declaration

```c
// Global Variable: s_%s_%f_%f_00859eac
// Address:  0x859eac
// Type:     string
// Size:     9 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 25 73 20 25 66 20 25 66 00
// Decoded value:   %s %f %f

const char* s_%s_%f_%f_00859eac = "%s %f %f";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x65f2e4` | CTaskSimpleFight::LoadMeleeData | CTaskSimpleFight | PARAM | No |
