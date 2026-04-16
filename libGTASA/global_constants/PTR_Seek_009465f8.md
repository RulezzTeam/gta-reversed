# Global `PTR_Seek_009465f8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9465f8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f0 01 57 00 00 00 00 00`

**Decoded Value:** `005701f0`

### C-like Declaration

```c
// Global Variable: PTR_Seek_009465f8
// Address:  0x9465f8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f0 01 57 00 00 00 00 00
// Decoded value:   005701f0

pointer PTR_Seek_009465f8 = 005701f0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32aa94` | CAEDataStream::Seek | CAEDataStream | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5701f0` | CAEDataStream::Seek | — | — | DATA | No |
