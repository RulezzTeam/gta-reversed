# Global `PTR_ms_memoryAvailable_00950408`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950408` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d8 eb 95 00 00 00 00 00`

**Decoded Value:** `0095ebd8`

### C-like Declaration

```c
// Global Variable: PTR_ms_memoryAvailable_00950408
// Address:  0x950408
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d8 eb 95 00 00 00 00 00
// Decoded value:   0095ebd8

pointer PTR_ms_memoryAvailable_00950408 = 0095ebd8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x657724` | CStreaming::Init2 | CStreaming | READ | No |
| `0x65ec88` | CStreaming::ReadIniFile | CStreaming | READ | No |
| `0x495d2c` | CStreaming::MakeSpaceFor | CStreaming | READ | No |
| `0x494438` | CStreaming::ProcessLoadingChannel | CStreaming | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x95ebd8` | — | — | — | DATA | No |
