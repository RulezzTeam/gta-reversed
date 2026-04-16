# Global `PTR_HasResourceBeenRequested_00942250`

| Property | Value |
| -------- | ----- |
| **Address** | `0x942250` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b0 f6 4f 00 00 00 00 00`

**Decoded Value:** `004ff6b0`

### C-like Declaration

```c
// Global Variable: PTR_HasResourceBeenRequested_00942250
// Address:  0x942250
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b0 f6 4f 00 00 00 00 00
// Decoded value:   004ff6b0

pointer PTR_HasResourceBeenRequested_00942250 = 004ff6b0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x322344` | CScriptResourceManager::HasResourceBeenRequested | CScriptResourceManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4ff6b0` | CScriptResourceManager::HasResourceBeenRequested | — | — | DATA | No |
