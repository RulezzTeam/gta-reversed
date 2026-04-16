# Global `PTR_KillGraphicsThread_0094ef98`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ef98` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `30 a2 99 00 00 00 00 00`

**Decoded Value:** `0099a230`

### C-like Declaration

```c
// Global Variable: PTR_KillGraphicsThread_0094ef98
// Address:  0x94ef98
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 30 a2 99 00 00 00 00 00
// Decoded value:   0099a230

pointer PTR_KillGraphicsThread_0094ef98 = 0099a230;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x367998` | GraphicsThread | — | READ | No |
| `0x367d0c` | RenderQueue::Kill | RenderQueue | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x99a230` | — | — | — | DATA | No |
