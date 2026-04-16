# Global `PTR_PlayTrack_00941ec0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x941ec0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e0 6f 58 00 00 00 00 00`

**Decoded Value:** `00586fe0`

### C-like Declaration

```c
// Global Variable: PTR_PlayTrack_00941ec0
// Address:  0x941ec0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e0 6f 58 00 00 00 00 00
// Decoded value:   00586fe0

pointer PTR_PlayTrack_00941ec0 = 00586fe0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x321c24` | CAEStreamThread::PlayTrack | CAEStreamThread | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x586fe0` | CAEStreamThread::PlayTrack | — | — | DATA | No |
