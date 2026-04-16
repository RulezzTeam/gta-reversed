# Global `PTR_TempColourBufferG_0094b8a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b8a0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a0 d8 db 00 00 00 00 00`

**Decoded Value:** `00dbd8a0`

### C-like Declaration

```c
// Global Variable: PTR_TempColourBufferG_0094b8a0
// Address:  0x94b8a0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a0 d8 db 00 00 00 00 00
// Decoded value:   00dbd8a0

pointer PTR_TempColourBufferG_0094b8a0 = 00dbd8a0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7becd8` | CWaterLevel::RenderHighDetailWaterRectangle_OneLayer | CWaterLevel | READ | No |
| `0x7bed2c` | CWaterLevel::RenderHighDetailWaterRectangle_OneLayer | CWaterLevel | READ | No |
| `0x7bd8fc` | CWaterLevel::RenderHighDetailWaterTriangle_OneLayer | CWaterLevel | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdbd8a0` | — | — | — | DATA | No |
