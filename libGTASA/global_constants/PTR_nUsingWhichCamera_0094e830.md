# Global `PTR_nUsingWhichCamera_0094e830`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e830` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a4 b8 cb 00 00 00 00 00`

**Decoded Value:** `00cbb8a4`

### C-like Declaration

```c
// Global Variable: PTR_nUsingWhichCamera_0094e830
// Address:  0x94e830
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a4 b8 cb 00 00 00 00 00
// Decoded value:   00cbb8a4

pointer PTR_nUsingWhichCamera_0094e830 = 00cbb8a4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5ab1c0` | CCam::ProcessArrestCamOne | CCam | READ | No |
| `0x5ab738` | CCam::ProcessArrestCamOne | CCam | READ | No |
| `0x5ab790` | CCam::ProcessArrestCamOne | CCam | READ | No |
| `0x5ab27c` | CCam::ProcessArrestCamOne | CCam | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcbb8a4` | — | — | — | DATA | No |
