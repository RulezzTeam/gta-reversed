# Global `PTR_IsArmPointing_0093e860`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93e860` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `cc 3d 6d 00 00 00 00 00`

**Decoded Value:** `006d3dcc`

### C-like Declaration

```c
// Global Variable: PTR_IsArmPointing_0093e860
// Address:  0x93e860
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): cc 3d 6d 00 00 00 00 00
// Decoded value:   006d3dcc

pointer PTR_IsArmPointing_0093e860 = 006d3dcc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31af64` | IKChainManager_c::IsArmPointing | IKChainManager_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6d3dcc` | IKChainManager_c::IsArmPointing | — | — | DATA | No |
