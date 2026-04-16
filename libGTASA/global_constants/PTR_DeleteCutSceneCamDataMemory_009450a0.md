# Global `PTR_DeleteCutSceneCamDataMemory_009450a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9450a0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a0 dd 64 00 00 00 00 00`

**Decoded Value:** `0064dda0`

### C-like Declaration

```c
// Global Variable: PTR_DeleteCutSceneCamDataMemory_009450a0
// Address:  0x9450a0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a0 dd 64 00 00 00 00 00
// Decoded value:   0064dda0

pointer PTR_DeleteCutSceneCamDataMemory_009450a0 = 0064dda0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x327fe4` | CCamera::DeleteCutSceneCamDataMemory | CCamera | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x64dda0` | CCamera::DeleteCutSceneCamDataMemory | — | — | DATA | No |
