# Global `PTR_GetNearestCarDoor_00946158`

| Property | Value |
| -------- | ----- |
| **Address** | `0x946158` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ec 81 71 00 00 00 00 00`

**Decoded Value:** `007181ec`

### C-like Declaration

```c
// Global Variable: PTR_GetNearestCarDoor_00946158
// Address:  0x946158
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ec 81 71 00 00 00 00 00
// Decoded value:   007181ec

pointer PTR_GetNearestCarDoor_00946158 = 007181ec;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32a154` | CCarEnterExit::GetNearestCarDoor | CCarEnterExit | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7181ec` | CCarEnterExit::GetNearestCarDoor | — | — | DATA | No |
