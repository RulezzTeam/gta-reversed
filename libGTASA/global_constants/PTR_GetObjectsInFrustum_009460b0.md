# Global `PTR_GetObjectsInFrustum_009460b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9460b0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ac 76 5f 00 00 00 00 00`

**Decoded Value:** `005f76ac`

### C-like Declaration

```c
// Global Variable: PTR_GetObjectsInFrustum_009460b0
// Address:  0x9460b0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ac 76 5f 00 00 00 00 00
// Decoded value:   005f76ac

pointer PTR_GetObjectsInFrustum_009460b0 = 005f76ac;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32a004` | CRenderer::GetObjectsInFrustum | CRenderer | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5f76ac` | CRenderer::GetObjectsInFrustum | — | — | DATA | No |
