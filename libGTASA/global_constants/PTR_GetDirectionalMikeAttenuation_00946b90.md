# Global `PTR_GetDirectionalMikeAttenuation_00946b90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x946b90` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `10 c5 56 00 00 00 00 00`

**Decoded Value:** `0056c510`

### C-like Declaration

```c
// Global Variable: PTR_GetDirectionalMikeAttenuation_00946b90
// Address:  0x946b90
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 10 c5 56 00 00 00 00 00
// Decoded value:   0056c510

pointer PTR_GetDirectionalMikeAttenuation_00946b90 = 0056c510;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32b5c4` | CAEAudioEnvironment::GetDirectionalMikeAttenuation | CAEAudioEnvironment | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x56c510` | CAEAudioEnvironment::GetDirectionalMikeAttenuation | — | — | DATA | No |
