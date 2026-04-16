# Global `s_PED_JUMPING_0084f9b4`

| Property | Value |
| -------- | ----- |
| **Address** | `0x84f9b4` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 12 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `50 45 44 5f 4a 55 4d 50 49 4e 47 00`

**Decoded Value:** `PED_JUMPING`

### C-like Declaration

```c
// Global Variable: s_PED_JUMPING_0084f9b4
// Address:  0x84f9b4
// Type:     TerminatedCString
// Size:     12 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 50 45 44 5f 4a 55 4d 50 49 4e 47 00
// Decoded value:   PED_JUMPING

const char* s_PED_JUMPING_0084f9b4 = "PED_JUMPING";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5c5e14` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | PARAM | No |
