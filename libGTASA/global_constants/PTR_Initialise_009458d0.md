# Global `PTR_Initialise_009458d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9458d0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ac f5 4f 00 00 00 00 00`

**Decoded Value:** `004ff5ac`

### C-like Declaration

```c
// Global Variable: PTR_Initialise_009458d0
// Address:  0x9458d0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ac f5 4f 00 00 00 00 00
// Decoded value:   004ff5ac

pointer PTR_Initialise_009458d0 = 004ff5ac;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x329044` | CScriptResourceManager::Initialise | CScriptResourceManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4ff5ac` | CScriptResourceManager::Initialise | — | — | DATA | No |
