# Global `s_HitByGunFromRear_0085ca86`

| Property | Value |
| -------- | ----- |
| **Address** | `0x85ca86` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 17 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `48 69 74 42 79 47 75 6e 46 72 6f 6d 52 65 61 72 00`

**Decoded Value:** `HitByGunFromRear`

### C-like Declaration

```c
// Global Variable: s_HitByGunFromRear_0085ca86
// Address:  0x85ca86
// Type:     TerminatedCString
// Size:     17 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 48 69 74 42 79 47 75 6e 46 72 6f 6d 52 65 61 72 00
// Decoded value:   HitByGunFromRear

const char* s_HitByGunFromRear_0085ca86 = "HitByGunFromRear";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6f2fb0` | CTaskComplexHitByGunResponse::CreateFirstSubTask | CTaskComplexHitByGunResponse | PARAM | No |
| `0x68c030` | CTaskSimpleHitByGunFromRear::Clone | CTaskSimpleHitByGunFromRear | PARAM | No |
| `0x67836c` | — | — | PARAM | No |
