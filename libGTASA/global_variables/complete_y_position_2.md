# Global `complete_y_position`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd20e78` |
| **Type** | `undefined1` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments


**Plate Comment:** guard variable for CHud::DrawSuccessFailedMessage()::complete_y_position

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: complete_y_position
// Address:  0xd20e78
// Type:     undefined1
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)


undefined1 complete_y_position;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x61e6dc` | CHud::DrawSuccessFailedMessage | CHud | READ | No |
| `0x61e6e8` | CHud::DrawSuccessFailedMessage | CHud | PARAM | No |
| `0x61e710` | CHud::DrawSuccessFailedMessage | CHud | PARAM | No |
