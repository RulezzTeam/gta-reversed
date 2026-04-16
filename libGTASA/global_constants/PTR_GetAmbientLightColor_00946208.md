# Global `PTR_GetAmbientLightColor_00946208`

| Property | Value |
| -------- | ----- |
| **Address** | `0x946208` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e8 ce 34 00 00 00 00 00`

**Decoded Value:** `0034cee8`

### C-like Declaration

```c
// Global Variable: PTR_GetAmbientLightColor_00946208
// Address:  0x946208
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e8 ce 34 00 00 00 00 00
// Decoded value:   0034cee8

pointer PTR_GetAmbientLightColor_00946208 = 0034cee8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32a2b4` | GetAmbientLightColor | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x34cee8` | GetAmbientLightColor | — | — | DATA | No |
