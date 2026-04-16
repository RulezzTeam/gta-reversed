# Global `PTR_ms_bLoading_0094da90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94da90` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `21 ae d9 00 00 00 00 00`

**Decoded Value:** `00d9ae21`

### C-like Declaration

```c
// Global Variable: PTR_ms_bLoading_0094da90
// Address:  0x94da90
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 21 ae d9 00 00 00 00 00
// Decoded value:   00d9ae21

pointer PTR_ms_bLoading_0094da90 = 00d9ae21;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x674b48` | CGenericGameStorage::GenericLoad | CGenericGameStorage | READ | No |
| `0x674d4c` | CGenericGameStorage::GenericLoad | CGenericGameStorage | READ | No |
| `0x674e6c` | CGenericGameStorage::GenericLoad | CGenericGameStorage | READ | No |
| `0x674e20` | CGenericGameStorage::GenericLoad | CGenericGameStorage | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd9ae21` | — | — | — | DATA | No |
