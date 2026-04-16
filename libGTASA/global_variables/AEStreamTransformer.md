# Global `AEStreamTransformer`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcaaf88` |
| **Type** | `CAEStreamTransformer` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** AEDataStream.cpp:14

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: AEStreamTransformer
// Address:  0xcaaf88
// Type:     CAEStreamTransformer
// Size:     16 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  AEDataStream.cpp:14


CAEStreamTransformer AEStreamTransformer;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950d78` | — | — | DATA | No |
| `0x570194` | CAEDataStream::FillBuffer | CAEDataStream | PARAM | No |
| `0x334670` | _GLOBAL__sub_I_AEDataStream.cpp | — | PARAM | No |
