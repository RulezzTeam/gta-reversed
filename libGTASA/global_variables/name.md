# Global `name`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa72de1` |
| **Type** | `char[64]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 64 bytes |

## Comments

**EOL Comment:** streaming.cpp:442

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: name
// Address:  0xa72de1
// Type:     char[64]
// Size:     64 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  streaming.cpp:442


char[64] name;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x491374` | CStreaming::GetModelCDName | CStreaming | PARAM | No |
| `0x491390` | CStreaming::GetModelCDName | CStreaming | PARAM | No |
| `0x4913a8` | CStreaming::GetModelCDName | CStreaming | PARAM | No |
| `0x4913bc` | CStreaming::GetModelCDName | CStreaming | PARAM | No |
| `0x4952b8` | CStreaming::ConvertBufferToObject | CStreaming | PARAM | No |
| `0x4952d4` | CStreaming::ConvertBufferToObject | CStreaming | PARAM | No |
| `0x4952ec` | CStreaming::ConvertBufferToObject | CStreaming | PARAM | No |
| `0x495300` | CStreaming::ConvertBufferToObject | CStreaming | PARAM | No |
