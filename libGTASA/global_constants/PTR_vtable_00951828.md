# Global `PTR_vtable_00951828`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951828` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b0 18 93 00 00 00 00 00`

**Decoded Value:** `009318b0`

### C-like Declaration

```c
// Global Variable: PTR_vtable_00951828
// Address:  0x951828
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b0 18 93 00 00 00 00 00
// Decoded value:   009318b0

pointer PTR_vtable_00951828 = 009318b0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x688fa4` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::CreateTask | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | READ | No |
| `0x68d060` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::~CTaskComplexSeekEntity | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | READ | No |
| `0x68d020` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::~CTaskComplexSeekEntity | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | READ | No |
| `0x68d0dc` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::Clone | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9318b0` | — | — | — | DATA | No |
