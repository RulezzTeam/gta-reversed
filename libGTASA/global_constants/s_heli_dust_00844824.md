# Global `s_heli_dust_00844824`

| Property | Value |
| -------- | ----- |
| **Address** | `0x844824` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 10 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `68 65 6c 69 5f 64 75 73 74 00`

**Decoded Value:** `heli_dust`

### C-like Declaration

```c
// Global Variable: s_heli_dust_00844824
// Address:  0x844824
// Type:     TerminatedCString
// Size:     10 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 68 65 6c 69 5f 64 75 73 74 00
// Decoded value:   heli_dust

const char* s_heli_dust_00844824 = "heli_dust";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7810bc` | CAutomobile::DoHeliDustEffect | CAutomobile | PARAM | No |
| `0x54004c` | FxSystem_c::DoFxAudio | FxSystem_c | PARAM | No |
