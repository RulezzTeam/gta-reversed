# Global `PTR_GetDistanceAttenuation_00942130`

| Property | Value |
| -------- | ----- |
| **Address** | `0x942130` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d8 c4 56 00 00 00 00 00`

**Decoded Value:** `0056c4d8`

### C-like Declaration

```c
// Global Variable: PTR_GetDistanceAttenuation_00942130
// Address:  0x942130
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d8 c4 56 00 00 00 00 00
// Decoded value:   0056c4d8

pointer PTR_GetDistanceAttenuation_00942130 = 0056c4d8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x322104` | CAEAudioEnvironment::GetDistanceAttenuation | CAEAudioEnvironment | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x56c4d8` | CAEAudioEnvironment::GetDistanceAttenuation | — | — | DATA | No |
