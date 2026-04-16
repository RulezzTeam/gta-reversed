# Global `PTR_vtable_00951dc8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951dc8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `28 19 93 00 00 00 00 00`

**Decoded Value:** `00931928`

### C-like Declaration

```c
// Global Variable: PTR_vtable_00951dc8
// Address:  0x951dc8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 28 19 93 00 00 00 00 00
// Decoded value:   00931928

pointer PTR_vtable_00951dc8 = 00931928;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x688fd4` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::CreateTask | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | READ | No |
| `0x68d0fc` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::Clone | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x931928` | — | — | — | DATA | No |
