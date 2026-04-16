# Global `PTR_GetActiveTrackID_00944208`

| Property | Value |
| -------- | ----- |
| **Address** | `0x944208` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `dc 70 58 00 00 00 00 00`

**Decoded Value:** `005870dc`

### C-like Declaration

```c
// Global Variable: PTR_GetActiveTrackID_00944208
// Address:  0x944208
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): dc 70 58 00 00 00 00 00
// Decoded value:   005870dc

pointer PTR_GetActiveTrackID_00944208 = 005870dc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3262b4` | CAEStreamThread::GetActiveTrackID | CAEStreamThread | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5870dc` | CAEStreamThread::GetActiveTrackID | — | — | DATA | No |
