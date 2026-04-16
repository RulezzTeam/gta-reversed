# Global `0x8aeed0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8aeed0` |
| **Type** | `dword` |
| **Section** | `.eh_frame` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** (FDE) PcBegin

**Memory Block Comment:** SHT_PROGBITS  [0x787e28 - 0x810e97]

## Value & Representation

**Hex Dump:** `fc e2 bd ff`

**Decoded Value:** `0xffbde2fc`

### C-like Declaration

```c
// Global Variable: 0x8aeed0
// Address:  0x8aeed0
// Type:     dword
// Size:     4 bytes
// Section:  .eh_frame
// Initialized: Yes
// Comment:  (FDE) PcBegin

// Raw bytes (hex): fc e2 bd ff
// Decoded value:   0xffbde2fc

dword 0x8aeed0 = 0xffbde2fc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 0 | **Outgoing:** 1

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x48d1cc` | CCustomCarEnvMapPipeline::PreRenderUpdate | — | — | DATA | No |
