# Global `TimeToStayFadedBeforeFadeOut`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98caf8` |
| **Type** | `UInt32` |
| **Section** | `.data` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** GenericGameStorage.cpp:73

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `d6 06 00 00`

**Decoded Value:** `0x6d6`

### C-like Declaration

```c
// Global Variable: TimeToStayFadedBeforeFadeOut
// Address:  0x98caf8
// Type:     UInt32
// Base type: dword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  GenericGameStorage.cpp:73

// Raw bytes (hex): d6 06 00 00
// Decoded value:   0x6d6

dword TimeToStayFadedBeforeFadeOut = 0x6d6;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a9f8` | — | — | DATA | No |
| `0x5d7f2c` | DoFade | — | READ | No |
