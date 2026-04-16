# Global `PTR_LoadSceneForPathNodes_00948840`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948840` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ac 0a 4e 00 00 00 00 00`

**Decoded Value:** `004e0aac`

### C-like Declaration

```c
// Global Variable: PTR_LoadSceneForPathNodes_00948840
// Address:  0x948840
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ac 0a 4e 00 00 00 00 00
// Decoded value:   004e0aac

pointer PTR_LoadSceneForPathNodes_00948840 = 004e0aac;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32ef24` | CPathFind::LoadSceneForPathNodes | CPathFind | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4e0aac` | CPathFind::LoadSceneForPathNodes | — | — | DATA | No |
