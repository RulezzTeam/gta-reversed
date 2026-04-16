# Global `PTR_StopTrack_0093e070`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93e070` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ec 70 58 00 00 00 00 00`

**Decoded Value:** `005870ec`

### C-like Declaration

```c
// Global Variable: PTR_StopTrack_0093e070
// Address:  0x93e070
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ec 70 58 00 00 00 00 00
// Decoded value:   005870ec

pointer PTR_StopTrack_0093e070 = 005870ec;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x319f84` | CAEStreamThread::StopTrack | CAEStreamThread | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5870ec` | CAEStreamThread::StopTrack | — | — | DATA | No |
