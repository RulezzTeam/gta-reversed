# Global `s_VEHICLE_HANDBRAKE_0084fada`

| Property | Value |
| -------- | ----- |
| **Address** | `0x84fada` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 18 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `56 45 48 49 43 4c 45 5f 48 41 4e 44 42 52 41 4b 45 00`

**Decoded Value:** `VEHICLE_HANDBRAKE`

### C-like Declaration

```c
// Global Variable: s_VEHICLE_HANDBRAKE_0084fada
// Address:  0x84fada
// Type:     TerminatedCString
// Size:     18 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 56 45 48 49 43 4c 45 5f 48 41 4e 44 42 52 41 4b 45 00
// Decoded value:   VEHICLE_HANDBRAKE

const char* s_VEHICLE_HANDBRAKE_0084fada = "VEHICLE_HANDBRAKE";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5c6050` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | PARAM | No |
