# Global `PTR_GetFrustumInfo_00946080`

| Property | Value |
| -------- | ----- |
| **Address** | `0x946080` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d0 dd 53 00 00 00 00 00`

**Decoded Value:** `0053ddd0`

### C-like Declaration

```c
// Global Variable: PTR_GetFrustumInfo_00946080
// Address:  0x946080
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d0 dd 53 00 00 00 00 00
// Decoded value:   0053ddd0

pointer PTR_GetFrustumInfo_00946080 = 0053ddd0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x329fa4` | FxManager_c::GetFrustumInfo | FxManager_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x53ddd0` | FxManager_c::GetFrustumInfo | — | — | DATA | No |
