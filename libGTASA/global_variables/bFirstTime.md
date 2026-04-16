# Global `bFirstTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98f890` |
| **Type** | `bool` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** osw.cpp:1148

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `01`

**Decoded Value:** `True`

### C-like Declaration

```c
// Global Variable: bFirstTime
// Address:  0x98f890
// Type:     bool
// Size:     1 bytes
// Section:  .data
// Initialized: Yes
// Comment:  osw.cpp:1148

// Raw bytes (hex): 01
// Decoded value:   True

bool bFirstTime = True;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9517d0` | — | — | DATA | No |
| `0x80a600` | DoGameRestart | — | WRITE | No |
| `0x80a5bc` | DoGameRestart | — | READ | No |
