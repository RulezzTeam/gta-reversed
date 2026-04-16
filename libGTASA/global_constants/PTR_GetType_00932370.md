# Global `PTR_GetType_00932370`

| Property | Value |
| -------- | ----- |
| **Address** | `0x932370` |
| **Type** | `undefined *` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `40 4f 6a 00 00 00 00 00`

**Decoded Value:** `006a4f40`

### C-like Declaration

```c
// Global Variable: PTR_GetType_00932370
// Address:  0x932370
// Type:     undefined *
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 40 4f 6a 00 00 00 00 00
// Decoded value:   006a4f40

undefined * PTR_GetType_00932370 = 006a4f40;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6a2434` | CPedAttractorManager::RegisterPed | CPedAttractorManager | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6a4f40` | CPedAtmAttractor::GetType | — | — | DATA | No |
