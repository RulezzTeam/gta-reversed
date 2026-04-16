# Global `PTR_RemoveCollisionVolumes_00943588`

| Property | Value |
| -------- | ----- |
| **Address** | `0x943588` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `80 4a 4a 00 00 00 00 00`

**Decoded Value:** `004a4a80`

### C-like Declaration

```c
// Global Variable: PTR_RemoveCollisionVolumes_00943588
// Address:  0x943588
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 80 4a 4a 00 00 00 00 00
// Decoded value:   004a4a80

pointer PTR_RemoveCollisionVolumes_00943588 = 004a4a80;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3249b4` | CColModel::RemoveCollisionVolumes | CColModel | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4a4a80` | CColModel::RemoveCollisionVolumes | — | — | DATA | No |
