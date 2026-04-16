# Global `PTR_GetParticle_009436a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9436a0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `98 e8 53 00 00 00 00 00`

**Decoded Value:** `0053e898`

### C-like Declaration

```c
// Global Variable: PTR_GetParticle_009436a0
// Address:  0x9436a0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 98 e8 53 00 00 00 00 00
// Decoded value:   0053e898

pointer PTR_GetParticle_009436a0 = 0053e898;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x324be4` | FxManager_c::GetParticle | FxManager_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x53e898` | FxManager_c::GetParticle | — | — | DATA | No |
