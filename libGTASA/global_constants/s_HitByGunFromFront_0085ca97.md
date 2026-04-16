# Global `s_HitByGunFromFront_0085ca97`

| Property | Value |
| -------- | ----- |
| **Address** | `0x85ca97` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 18 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `48 69 74 42 79 47 75 6e 46 72 6f 6d 46 72 6f 6e 74 00`

**Decoded Value:** `HitByGunFromFront`

### C-like Declaration

```c
// Global Variable: s_HitByGunFromFront_0085ca97
// Address:  0x85ca97
// Type:     TerminatedCString
// Size:     18 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 48 69 74 42 79 47 75 6e 46 72 6f 6d 46 72 6f 6e 74 00
// Decoded value:   HitByGunFromFront

const char* s_HitByGunFromFront_0085ca97 = "HitByGunFromFront";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6f2f38` | CTaskComplexHitByGunResponse::CreateFirstSubTask | CTaskComplexHitByGunResponse | PARAM | No |
| `0x68c1dc` | CTaskSimpleHitByGunFromFront::Clone | CTaskSimpleHitByGunFromFront | PARAM | No |
| `0x6783a4` | — | — | PARAM | No |
