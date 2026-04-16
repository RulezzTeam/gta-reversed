# Global `s_VEHICLE_LOOKBEHIND_0084fa24`

| Property | Value |
| -------- | ----- |
| **Address** | `0x84fa24` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 19 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `56 45 48 49 43 4c 45 5f 4c 4f 4f 4b 42 45 48 49 4e 44 00`

**Decoded Value:** `VEHICLE_LOOKBEHIND`

### C-like Declaration

```c
// Global Variable: s_VEHICLE_LOOKBEHIND_0084fa24
// Address:  0x84fa24
// Type:     TerminatedCString
// Size:     19 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 56 45 48 49 43 4c 45 5f 4c 4f 4f 4b 42 45 48 49 4e 44 00
// Decoded value:   VEHICLE_LOOKBEHIND

const char* s_VEHICLE_LOOKBEHIND_0084fa24 = "VEHICLE_LOOKBEHIND";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5c5ef0` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | PARAM | No |
