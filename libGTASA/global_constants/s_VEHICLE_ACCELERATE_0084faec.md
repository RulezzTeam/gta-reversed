# Global `s_VEHICLE_ACCELERATE_0084faec`

| Property | Value |
| -------- | ----- |
| **Address** | `0x84faec` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 19 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `56 45 48 49 43 4c 45 5f 41 43 43 45 4c 45 52 41 54 45 00`

**Decoded Value:** `VEHICLE_ACCELERATE`

### C-like Declaration

```c
// Global Variable: s_VEHICLE_ACCELERATE_0084faec
// Address:  0x84faec
// Type:     TerminatedCString
// Size:     19 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 56 45 48 49 43 4c 45 5f 41 43 43 45 4c 45 52 41 54 45 00
// Decoded value:   VEHICLE_ACCELERATE

const char* s_VEHICLE_ACCELERATE_0084faec = "VEHICLE_ACCELERATE";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5c6070` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | PARAM | No |
