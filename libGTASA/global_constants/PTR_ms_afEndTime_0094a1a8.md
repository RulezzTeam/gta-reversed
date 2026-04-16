# Global `PTR_ms_afEndTime_0094a1a8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a1a8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `44 3c cc 00 00 00 00 00`

**Decoded Value:** `00cc3c44`

### C-like Declaration

```c
// Global Variable: PTR_ms_afEndTime_0094a1a8
// Address:  0x94a1a8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 44 3c cc 00 00 00 00 00
// Decoded value:   00cc3c44

pointer PTR_ms_afEndTime_0094a1a8 = 00cc3c44;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5f268c` | CProfile::SuspendProfile | CProfile | READ | No |
| `0x5f26a8` | CProfile::ShowResults | CProfile | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcc3c44` | — | — | — | DATA | No |
