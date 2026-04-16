# Global `PTR_NVThreadGetCurrentJNIEnv_0094e078`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e078` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `10 df 41 00 00 00 00 00`

**Decoded Value:** `0041df10`

### C-like Declaration

```c
// Global Variable: PTR_NVThreadGetCurrentJNIEnv_0094e078
// Address:  0x94e078
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 10 df 41 00 00 00 00 00
// Decoded value:   0041df10

pointer PTR_NVThreadGetCurrentJNIEnv_0094e078 = 0041df10;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x43267c` | AND_GetJNIFunc | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x41df10` | NVThreadGetCurrentJNIEnv | — | — | DATA | No |
