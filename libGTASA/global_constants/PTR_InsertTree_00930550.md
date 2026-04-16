# Global `PTR_InsertTree_00930550`

| Property | Value |
| -------- | ----- |
| **Address** | `0x930550` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `70 6d 64 00 00 00 00 00`

**Decoded Value:** `00646d70`

### C-like Declaration

```c
// Global Variable: PTR_InsertTree_00930550
// Address:  0x930550
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 70 6d 64 00 00 00 00 00
// Decoded value:   00646d70

pointer PTR_InsertTree_00930550 = 00646d70;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x646fac` | COctTree::InsertTree | COctTree | DATA | No |
| `0x646fe0` | COctTree::InsertTree | COctTree | READ | No |
| `0x646600` | COctTree::COctTree | COctTree | DATA | No |
| `0x646668` | COctTree::~COctTree | COctTree | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x646d70` | COctTree::InsertTree | — | — | DATA | No |
