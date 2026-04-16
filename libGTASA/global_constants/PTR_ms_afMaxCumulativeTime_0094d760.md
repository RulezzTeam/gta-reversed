# Global `PTR_ms_afMaxCumulativeTime_0094d760`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d760` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ec 3c cc 00 00 00 00 00`

**Decoded Value:** `00cc3cec`

### C-like Declaration

```c
// Global Variable: PTR_ms_afMaxCumulativeTime_0094d760
// Address:  0x94d760
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ec 3c cc 00 00 00 00 00
// Decoded value:   00cc3cec

pointer PTR_ms_afMaxCumulativeTime_0094d760 = 00cc3cec;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5f2644` | CProfile::Initialise | CProfile | READ | No |
| `0x5f26bc` | CProfile::ShowResults | CProfile | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcc3cec` | — | — | — | DATA | No |
