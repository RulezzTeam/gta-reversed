# Global `PTR_BeginFrame_00944460`

| Property | Value |
| -------- | ----- |
| **Address** | `0x944460` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `84 73 5d 00 00 00 00 00`

**Decoded Value:** `005d7384`

### C-like Declaration

```c
// Global Variable: PTR_BeginFrame_00944460
// Address:  0x944460
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 84 73 5d 00 00 00 00 00
// Decoded value:   005d7384

pointer PTR_BeginFrame_00944460 = 005d7384;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x326764` | CLoadMonitor::BeginFrame | CLoadMonitor | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5d7384` | CLoadMonitor::BeginFrame | — | — | DATA | No |
