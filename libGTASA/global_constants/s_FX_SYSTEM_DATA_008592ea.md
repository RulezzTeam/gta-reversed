# Global `s_FX_SYSTEM_DATA:_008592ea`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8592ea` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 16 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `46 58 5f 53 59 53 54 45 4d 5f 44 41 54 41 3a 00`

**Decoded Value:** `FX_SYSTEM_DATA:`

### C-like Declaration

```c
// Global Variable: s_FX_SYSTEM_DATA:_008592ea
// Address:  0x8592ea
// Type:     string
// Size:     16 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 46 58 5f 53 59 53 54 45 4d 5f 44 41 54 41 3a 00
// Decoded value:   FX_SYSTEM_DATA:

const char* s_FX_SYSTEM_DATA:_008592ea = "FX_SYSTEM_DATA:";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x659838` | FxManager_c::LoadFxProject | FxManager_c | PARAM | No |
