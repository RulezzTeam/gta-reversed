# Global `s_gtacloudsave.set_008393c6`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8393c6` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 17 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `67 74 61 63 6c 6f 75 64 73 61 76 65 2e 73 65 74 00`

**Decoded Value:** `gtacloudsave.set`

### C-like Declaration

```c
// Global Variable: s_gtacloudsave.set_008393c6
// Address:  0x8393c6
// Type:     TerminatedCString
// Size:     17 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 67 74 61 63 6c 6f 75 64 73 61 76 65 2e 73 65 74 00
// Decoded value:   gtacloudsave.set

const char* s_gtacloudsave.set_008393c6 = "gtacloudsave.set";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x442314` | SCCloudSaveStateUpdate | — | PARAM | No |
| `0x4421e0` | SCCloudSaveStateUpdate | — | PARAM | No |
| `0x441e84` | AddSCCloudWatch | — | PARAM | No |
| `0x441e24` | WriteCloudInfo | — | PARAM | No |
