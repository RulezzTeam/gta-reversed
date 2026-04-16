# Global `s_PED_LOCK_TARGET_0084f9a4`

| Property | Value |
| -------- | ----- |
| **Address** | `0x84f9a4` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 16 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `50 45 44 5f 4c 4f 43 4b 5f 54 41 52 47 45 54 00`

**Decoded Value:** `PED_LOCK_TARGET`

### C-like Declaration

```c
// Global Variable: s_PED_LOCK_TARGET_0084f9a4
// Address:  0x84f9a4
// Type:     TerminatedCString
// Size:     16 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 50 45 44 5f 4c 4f 43 4b 5f 54 41 52 47 45 54 00
// Decoded value:   PED_LOCK_TARGET

const char* s_PED_LOCK_TARGET_0084f9a4 = "PED_LOCK_TARGET";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5c5df4` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | PARAM | No |
| `0x5c5eb4` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | PARAM | No |
