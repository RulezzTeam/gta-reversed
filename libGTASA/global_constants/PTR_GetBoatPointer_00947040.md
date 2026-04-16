# Global `PTR_GetBoatPointer_00947040`

| Property | Value |
| -------- | ----- |
| **Address** | `0x947040` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `38 37 79 00 00 00 00 00`

**Decoded Value:** `00793738`

### C-like Declaration

```c
// Global Variable: PTR_GetBoatPointer_00947040
// Address:  0x947040
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 38 37 79 00 00 00 00 00
// Decoded value:   00793738

pointer PTR_GetBoatPointer_00947040 = 00793738;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32bf24` | cHandlingDataMgr::GetBoatPointer | cHandlingDataMgr | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x793738` | cHandlingDataMgr::GetBoatPointer | — | — | DATA | No |
