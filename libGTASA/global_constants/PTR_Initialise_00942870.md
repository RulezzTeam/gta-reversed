# Global `PTR_Initialise_00942870`

| Property | Value |
| -------- | ----- |
| **Address** | `0x942870` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `58 4d 60 00 00 00 00 00`

**Decoded Value:** `00604d58`

### C-like Declaration

```c
// Global Variable: PTR_Initialise_00942870
// Address:  0x942870
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 58 4d 60 00 00 00 00 00
// Decoded value:   00604d58

pointer PTR_Initialise_00942870 = 00604d58;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x322f84` | CWanted::Initialise | CWanted | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x604d58` | CWanted::Initialise | — | — | DATA | No |
