# Global `PTR_IsCarModel_00947620`

| Property | Value |
| -------- | ----- |
| **Address** | `0x947620` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e4 cc 55 00 00 00 00 00`

**Decoded Value:** `0055cce4`

### C-like Declaration

```c
// Global Variable: PTR_IsCarModel_00947620
// Address:  0x947620
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e4 cc 55 00 00 00 00 00
// Decoded value:   0055cce4

pointer PTR_IsCarModel_00947620 = 0055cce4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32cae4` | CModelInfo::IsCarModel | CModelInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x55cce4` | CModelInfo::IsCarModel | — | — | DATA | No |
