# Global `PTR_CreatePipe_00949618`

| Property | Value |
| -------- | ----- |
| **Address** | `0x949618` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `8c d8 48 00 00 00 00 00`

**Decoded Value:** `0048d88c`

### C-like Declaration

```c
// Global Variable: PTR_CreatePipe_00949618
// Address:  0x949618
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 8c d8 48 00 00 00 00 00
// Decoded value:   0048d88c

pointer PTR_CreatePipe_00949618 = 0048d88c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x330ad4` | CCustomCarEnvMapPipeline::CreatePipe | CCustomCarEnvMapPipeline | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x48d88c` | CCustomCarEnvMapPipeline::CreatePipe | — | — | DATA | No |
