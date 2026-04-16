# Global `s_PED_FIREWEAPON_0084fc1e`

| Property | Value |
| -------- | ----- |
| **Address** | `0x84fc1e` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 15 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `50 45 44 5f 46 49 52 45 57 45 41 50 4f 4e 00`

**Decoded Value:** `PED_FIREWEAPON`

### C-like Declaration

```c
// Global Variable: s_PED_FIREWEAPON_0084fc1e
// Address:  0x84fc1e
// Type:     TerminatedCString
// Size:     15 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 50 45 44 5f 46 49 52 45 57 45 41 50 4f 4e 00
// Decoded value:   PED_FIREWEAPON

const char* s_PED_FIREWEAPON_0084fc1e = "PED_FIREWEAPON";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5c6218` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | PARAM | No |
