# Global `PTR_DestroyAllFxSystems_0093dd40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93dd40` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `98 dd 53 00 00 00 00 00`

**Decoded Value:** `0053dd98`

### C-like Declaration

```c
// Global Variable: PTR_DestroyAllFxSystems_0093dd40
// Address:  0x93dd40
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 98 dd 53 00 00 00 00 00
// Decoded value:   0053dd98

pointer PTR_DestroyAllFxSystems_0093dd40 = 0053dd98;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x319924` | FxManager_c::DestroyAllFxSystems | FxManager_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x53dd98` | FxManager_c::DestroyAllFxSystems | — | — | DATA | No |
