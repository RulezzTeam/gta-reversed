# Global `PTR_GetPositionRelativeToCamera_009408e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9408e0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c0 c4 56 00 00 00 00 00`

**Decoded Value:** `0056c4c0`

### C-like Declaration

```c
// Global Variable: PTR_GetPositionRelativeToCamera_009408e0
// Address:  0x9408e0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c0 c4 56 00 00 00 00 00
// Decoded value:   0056c4c0

pointer PTR_GetPositionRelativeToCamera_009408e0 = 0056c4c0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31f064` | CAEAudioEnvironment::GetPositionRelativeToCamera | CAEAudioEnvironment | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x56c4c0` | CAEAudioEnvironment::GetPositionRelativeToCamera | — | — | DATA | No |
