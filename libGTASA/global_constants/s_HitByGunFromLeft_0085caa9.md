# Global `s_HitByGunFromLeft_0085caa9`

| Property | Value |
| -------- | ----- |
| **Address** | `0x85caa9` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 17 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `48 69 74 42 79 47 75 6e 46 72 6f 6d 4c 65 66 74 00`

**Decoded Value:** `HitByGunFromLeft`

### C-like Declaration

```c
// Global Variable: s_HitByGunFromLeft_0085caa9
// Address:  0x85caa9
// Type:     TerminatedCString
// Size:     17 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 48 69 74 42 79 47 75 6e 46 72 6f 6d 4c 65 66 74 00
// Decoded value:   HitByGunFromLeft

const char* s_HitByGunFromLeft_0085caa9 = "HitByGunFromLeft";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6f2f78` | CTaskComplexHitByGunResponse::CreateFirstSubTask | CTaskComplexHitByGunResponse | PARAM | No |
| `0x68c388` | CTaskSimpleHitByGunFromLeft::Clone | CTaskSimpleHitByGunFromLeft | PARAM | No |
| `0x6783dc` | — | — | PARAM | No |
