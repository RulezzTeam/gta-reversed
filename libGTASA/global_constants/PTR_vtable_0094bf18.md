# Global `PTR_vtable_0094bf18`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94bf18` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a0 2d 93 00 00 00 00 00`

**Decoded Value:** `00932da0`

### C-like Declaration

```c
// Global Variable: PTR_vtable_0094bf18
// Address:  0x94bf18
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a0 2d 93 00 00 00 00 00
// Decoded value:   00932da0

pointer PTR_vtable_0094bf18 = 00932da0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6bc174` | CEventScanner::ScanForEvents | CEventScanner | READ | No |
| `0x6bf760` | CEventOnFire::Clone | CEventOnFire | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x932da0` | — | — | — | DATA | No |
