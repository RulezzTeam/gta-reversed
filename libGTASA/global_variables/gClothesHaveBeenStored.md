# Global `gClothesHaveBeenStored`

| Property | Value |
| -------- | ----- |
| **Address** | `0xb05860` |
| **Type** | `undefined1` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments


**Plate Comment:** gClothesHaveBeenStored

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gClothesHaveBeenStored
// Address:  0xb05860
// Type:     undefined1
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)


undefined1 gClothesHaveBeenStored;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x52fe10` | CShopping::StoreClothesState | CShopping | WRITE | No |
| `0x52fe60` | CShopping::RestoreClothesState | CShopping | WRITE | No |
| `0x52f71c` | CShopping::Buy | CShopping | READ | No |
| `0x52e038` | CShopping::Init | CShopping | WRITE | No |
