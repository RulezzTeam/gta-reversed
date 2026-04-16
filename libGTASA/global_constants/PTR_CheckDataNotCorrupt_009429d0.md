# Global `PTR_CheckDataNotCorrupt_009429d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9429d0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `74 58 67 00 00 00 00 00`

**Decoded Value:** `00675874`

### C-like Declaration

```c
// Global Variable: PTR_CheckDataNotCorrupt_009429d0
// Address:  0x9429d0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 74 58 67 00 00 00 00 00
// Decoded value:   00675874

pointer PTR_CheckDataNotCorrupt_009429d0 = 00675874;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x323244` | CGenericGameStorage::CheckDataNotCorrupt | CGenericGameStorage | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x675874` | CGenericGameStorage::CheckDataNotCorrupt | — | — | DATA | No |
