# Global `PTR_~FxInfoAnimTexture_c_0092c918`

| Property | Value |
| -------- | ----- |
| **Address** | `0x92c918` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `cc cc 53 00 00 00 00 00`

**Decoded Value:** `0053cccc`

### C-like Declaration

```c
// Global Variable: PTR_~FxInfoAnimTexture_c_0092c918
// Address:  0x92c918
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): cc cc 53 00 00 00 00 00
// Decoded value:   0053cccc

pointer PTR_~FxInfoAnimTexture_c_0092c918 = 0053cccc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x53a154` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | DATA | No |
| `0x53ccd8` | FxInfoAnimTexture_c::~FxInfoAnimTexture_c | FxInfoAnimTexture_c | DATA | No |
| `0x53ccfc` | FxInfoAnimTexture_c::~FxInfoAnimTexture_c | FxInfoAnimTexture_c | DATA | No |
| `0x53c184` | FxInfoAnimTexture_c::FxInfoAnimTexture_c | FxInfoAnimTexture_c | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x53cccc` | FxInfoAnimTexture_c::~FxInfoAnimTexture_c | — | — | DATA | No |
