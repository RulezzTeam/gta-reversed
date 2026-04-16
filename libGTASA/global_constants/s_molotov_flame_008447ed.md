# Global `s_molotov_flame_008447ed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8447ed` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 14 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `6d 6f 6c 6f 74 6f 76 5f 66 6c 61 6d 65 00`

**Decoded Value:** `molotov_flame`

### C-like Declaration

```c
// Global Variable: s_molotov_flame_008447ed
// Address:  0x8447ed
// Type:     TerminatedCString
// Size:     14 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 6d 6f 6c 6f 74 6f 76 5f 66 6c 61 6d 65 00
// Decoded value:   molotov_flame

const char* s_molotov_flame_008447ed = "molotov_flame";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x69b270` | CPed::AddWeaponModel | CPed | PARAM | No |
| `0x6987f8` | CPed::ProcessControl | CPed | PARAM | No |
| `0x53ffec` | FxSystem_c::DoFxAudio | FxSystem_c | PARAM | No |
