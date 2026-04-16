# Global `PTR_Load_00941fe8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x941fe8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `58 cb 67 00 00 00 00 00`

**Decoded Value:** `0067cb58`

### C-like Declaration

```c
// Global Variable: PTR_Load_00941fe8
// Address:  0x941fe8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 58 cb 67 00 00 00 00 00
// Decoded value:   0067cb58

pointer PTR_Load_00941fe8 = 0067cb58;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x321e74` | CTheZones::Load | CTheZones | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x67cb58` | CTheZones::Load | — | — | DATA | No |
