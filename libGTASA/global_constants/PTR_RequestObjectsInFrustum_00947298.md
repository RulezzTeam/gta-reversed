# Global `PTR_RequestObjectsInFrustum_00947298`

| Property | Value |
| -------- | ----- |
| **Address** | `0x947298` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `14 70 5f 00 00 00 00 00`

**Decoded Value:** `005f7014`

### C-like Declaration

```c
// Global Variable: PTR_RequestObjectsInFrustum_00947298
// Address:  0x947298
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 14 70 5f 00 00 00 00 00
// Decoded value:   005f7014

pointer PTR_RequestObjectsInFrustum_00947298 = 005f7014;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32c3d4` | CRenderer::RequestObjectsInFrustum | CRenderer | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5f7014` | CRenderer::RequestObjectsInFrustum | — | — | DATA | No |
