# Global `PTR_Initialize_009464d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9464d0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `44 7c 36 00 00 00 00 00`

**Decoded Value:** `00367c44`

### C-like Declaration

```c
// Global Variable: PTR_Initialize_009464d0
// Address:  0x9464d0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 44 7c 36 00 00 00 00 00
// Decoded value:   00367c44

pointer PTR_Initialize_009464d0 = 00367c44;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32a844` | RenderQueue::Initialize | RenderQueue | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x367c44` | RenderQueue::Initialize | — | — | DATA | No |
