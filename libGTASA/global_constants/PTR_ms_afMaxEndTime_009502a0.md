# Global `PTR_ms_afMaxEndTime_009502a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9502a0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d0 3c cc 00 00 00 00 00`

**Decoded Value:** `00cc3cd0`

### C-like Declaration

```c
// Global Variable: PTR_ms_afMaxEndTime_009502a0
// Address:  0x9502a0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d0 3c cc 00 00 00 00 00
// Decoded value:   00cc3cd0

pointer PTR_ms_afMaxEndTime_009502a0 = 00cc3cd0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5f2628` | CProfile::Initialise | CProfile | READ | No |
| `0x5f26ac` | CProfile::ShowResults | CProfile | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcc3cd0` | — | — | — | DATA | No |
