# Global `PTR_Init_0093de40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93de40` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `dc bb 59 00 00 00 00 00`

**Decoded Value:** `0059bbdc`

### C-like Declaration

```c
// Global Variable: PTR_Init_0093de40
// Address:  0x93de40
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): dc bb 59 00 00 00 00 00
// Decoded value:   0059bbdc

pointer PTR_Init_0093de40 = 0059bbdc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x319b24` | CAudioZones::Init | CAudioZones | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x59bbdc` | CAudioZones::Init | — | — | DATA | No |
