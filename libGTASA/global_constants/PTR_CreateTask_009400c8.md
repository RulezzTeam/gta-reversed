# Global `PTR_CreateTask_009400c8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9400c8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `78 8e 68 00 00 00 00 00`

**Decoded Value:** `00688e78`

### C-like Declaration

```c
// Global Variable: PTR_CreateTask_009400c8
// Address:  0x9400c8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 78 8e 68 00 00 00 00 00
// Decoded value:   00688e78

pointer PTR_CreateTask_009400c8 = 00688e78;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31e034` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::CreateTask | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x688e78` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::CreateTask | — | — | DATA | No |
