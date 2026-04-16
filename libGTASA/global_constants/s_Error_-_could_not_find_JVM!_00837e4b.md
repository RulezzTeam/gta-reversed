# Global `s_Error_-_could_not_find_JVM!_00837e4b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x837e4b` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 28 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `45 72 72 6f 72 20 2d 20 63 6f 75 6c 64 20 6e 6f 74 20 66 69 6e 64 20 4a 56 4d 21 00`

**Decoded Value:** `Error - could not find JVM!`

### C-like Declaration

```c
// Global Variable: s_Error_-_could_not_find_JVM!_00837e4b
// Address:  0x837e4b
// Type:     string
// Size:     28 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 45 72 72 6f 72 20 2d 20 63 6f 75 6c 64 20 6e 6f 74 20 66 69 6e 64 20 4a 56 4d 21 00
// Decoded value:   Error - could not find JVM!

const char* s_Error_-_could_not_find_JVM!_00837e4b = "Error - could not find JVM!";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x41dfbc` | NVThreadGetCurrentJNIEnv | — | PARAM | No |
