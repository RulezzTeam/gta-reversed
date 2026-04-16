# Global `PTR_jpeg_resync_to_restart_0094cd20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94cd20` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `80 e8 66 00 00 00 00 00`

**Decoded Value:** `0066e880`

### C-like Declaration

```c
// Global Variable: PTR_jpeg_resync_to_restart_0094cd20
// Address:  0x94cd20
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 80 e8 66 00 00 00 00 00
// Decoded value:   0066e880

pointer PTR_jpeg_resync_to_restart_0094cd20 = 0066e880;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x673b8c` | JPegDecompressToVramFromBuffer | — | READ | No |
| `0x66bcb0` | jpeg_stdio_src | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x66e880` | jpeg_resync_to_restart | — | — | DATA | No |
