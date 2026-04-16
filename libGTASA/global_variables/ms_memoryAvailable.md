# Global `ms_memoryAvailable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95ebd8` |
| **Type** | `uint32` |
| **Section** | `.data` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** streaming.h:414

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 a0 86 01`

**Decoded Value:** `0x186a000`

### C-like Declaration

```c
// Global Variable: ms_memoryAvailable
// Address:  0x95ebd8
// Type:     uint32
// Base type: dword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  streaming.h:414

// Raw bytes (hex): 00 a0 86 01
// Decoded value:   0x186a000

dword ms_memoryAvailable = 0x186a000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950408` | — | — | DATA | No |
| `0x65774c` | CStreaming::Init2 | CStreaming | WRITE | No |
| `0x65ee6c` | CStreaming::ReadIniFile | CStreaming | WRITE | No |
| `0x65ee54` | CStreaming::ReadIniFile | CStreaming | WRITE | No |
| `0x495d34` | CStreaming::MakeSpaceFor | CStreaming | READ | No |
| `0x495d54` | CStreaming::MakeSpaceFor | CStreaming | READ | No |
| `0x494530` | CStreaming::ProcessLoadingChannel | CStreaming | READ | No |
| `0x494550` | CStreaming::ProcessLoadingChannel | CStreaming | READ | No |
