# Global `PTR_Shutdown_00942028`

| Property | Value |
| -------- | ----- |
| **Address** | `0x942028` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `80 b1 59 00 00 00 00 00`

**Decoded Value:** `0059b180`

### C-like Declaration

```c
// Global Variable: PTR_Shutdown_00942028
// Address:  0x942028
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 80 b1 59 00 00 00 00 00
// Decoded value:   0059b180

pointer PTR_Shutdown_00942028 = 0059b180;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x321ef4` | CAudioEngine::Shutdown | CAudioEngine | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x59b180` | CAudioEngine::Shutdown | — | — | DATA | No |
