# Global `PTR_ReleaseRequestedNodes_00944d48`

| Property | Value |
| -------- | ----- |
| **Address** | `0x944d48` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `64 b4 4d 00 00 00 00 00`

**Decoded Value:** `004db464`

### C-like Declaration

```c
// Global Variable: PTR_ReleaseRequestedNodes_00944d48
// Address:  0x944d48
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 64 b4 4d 00 00 00 00 00
// Decoded value:   004db464

pointer PTR_ReleaseRequestedNodes_00944d48 = 004db464;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x327934` | CPathFind::ReleaseRequestedNodes | CPathFind | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4db464` | CPathFind::ReleaseRequestedNodes | — | — | DATA | No |
