# Global `PTR_StartUserPause_00944230`

| Property | Value |
| -------- | ----- |
| **Address** | `0x944230` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `34 49 60 00 00 00 00 00`

**Decoded Value:** `00604934`

### C-like Declaration

```c
// Global Variable: PTR_StartUserPause_00944230
// Address:  0x944230
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 34 49 60 00 00 00 00 00
// Decoded value:   00604934

pointer PTR_StartUserPause_00944230 = 00604934;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x326304` | CTimer::StartUserPause | CTimer | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x604934` | CTimer::StartUserPause | — | — | DATA | No |
