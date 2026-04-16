# Global `s_VEHICLE_ENTER_EXIT_0084fc6a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x84fc6a` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 19 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `56 45 48 49 43 4c 45 5f 45 4e 54 45 52 5f 45 58 49 54 00`

**Decoded Value:** `VEHICLE_ENTER_EXIT`

### C-like Declaration

```c
// Global Variable: s_VEHICLE_ENTER_EXIT_0084fc6a
// Address:  0x84fc6a
// Type:     TerminatedCString
// Size:     19 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 56 45 48 49 43 4c 45 5f 45 4e 54 45 52 5f 45 58 49 54 00
// Decoded value:   VEHICLE_ENTER_EXIT

const char* s_VEHICLE_ENTER_EXIT_0084fc6a = "VEHICLE_ENTER_EXIT";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5c6298` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | PARAM | No |
