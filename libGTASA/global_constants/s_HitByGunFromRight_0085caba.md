# Global `s_HitByGunFromRight_0085caba`

| Property | Value |
| -------- | ----- |
| **Address** | `0x85caba` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 18 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `48 69 74 42 79 47 75 6e 46 72 6f 6d 52 69 67 68 74 00`

**Decoded Value:** `HitByGunFromRight`

### C-like Declaration

```c
// Global Variable: s_HitByGunFromRight_0085caba
// Address:  0x85caba
// Type:     TerminatedCString
// Size:     18 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 48 69 74 42 79 47 75 6e 46 72 6f 6d 52 69 67 68 74 00
// Decoded value:   HitByGunFromRight

const char* s_HitByGunFromRight_0085caba = "HitByGunFromRight";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6f2fe8` | CTaskComplexHitByGunResponse::CreateFirstSubTask | CTaskComplexHitByGunResponse | PARAM | No |
| `0x68c534` | CTaskSimpleHitByGunFromRight::Clone | CTaskSimpleHitByGunFromRight | PARAM | No |
| `0x678414` | — | — | PARAM | No |
