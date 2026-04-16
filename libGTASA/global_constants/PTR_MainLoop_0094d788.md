# Global `PTR_MainLoop_0094d788`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d788` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `9c 6b 58 00 00 00 00 00`

**Decoded Value:** `00586b9c`

### C-like Declaration

```c
// Global Variable: PTR_MainLoop_0094d788
// Address:  0x94d788
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 9c 6b 58 00 00 00 00 00
// Decoded value:   00586b9c

pointer PTR_MainLoop_0094d788 = 00586b9c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x586b38` | CAEStreamThread::Initialise | CAEStreamThread | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x586b9c` | CAEStreamThread::MainLoop | — | — | DATA | No |
