# Global `PTR_keyTable_0094f980`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f980` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ac 5d 98 00 00 00 00 00`

**Decoded Value:** `00985dac`

### C-like Declaration

```c
// Global Variable: PTR_keyTable_0094f980
// Address:  0x94f980
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ac 5d 98 00 00 00 00 00
// Decoded value:   00985dac

pointer PTR_keyTable_0094f980 = 00985dac;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5d720c` | CKeyGen::GetKey | CKeyGen | READ | No |
| `0x5d7250` | CKeyGen::GetKey | CKeyGen | READ | No |
| `0x5d72f0` | CKeyGen::AppendStringToKey | CKeyGen | READ | No |
| `0x5d729c` | CKeyGen::GetUppercaseKey | CKeyGen | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x985dac` | — | — | — | DATA | No |
