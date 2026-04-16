# Global `alcDefaultName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82129d` |
| **Type** | `ALCchar[13]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 13 bytes |

## Comments

**EOL Comment:** ALc.c:636

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `4f 70 65 6e 41 4c 20 53 6f 66 74 00 00`

**Decoded Value:** `OpenAL Soft`

### C-like Declaration

```c
// Global Variable: alcDefaultName
// Address:  0x82129d
// Type:     ALCchar[13]
// Size:     13 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  ALc.c:636

// Raw bytes (hex): 4f 70 65 6e 41 4c 20 53 6f 66 74 00 00
// Decoded value:   OpenAL Soft

const char* alcDefaultName = "OpenAL Soft";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3faba8` | alcGetString | — | DATA | No |
| `0x3ff79c` | alcLoopbackOpenDeviceSOFT | — | PARAM | No |
| `0x3fecf0` | alcCaptureOpenDevice | — | PARAM | No |
| `0x3fd03c` | alcOpenDevice | — | PARAM | No |
