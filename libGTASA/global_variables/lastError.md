# Global `lastError`

| Property | Value |
| -------- | ----- |
| **Address** | `0x99a834` |
| **Type** | `OSFileError` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** es2bafsys.inl:4

**Plate Comment:** lastError

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: lastError
// Address:  0x99a834
// Type:     OSFileError
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  es2bafsys.inl:4


OSFileError lastError;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x37d398` | _rwES2fread | — | WRITE | No |
| `0x37d428` | _rwES2fgets | — | WRITE | No |
| `0x37d4ec` | _rwES2fseek | — | WRITE | No |
| `0x37d490` | _rwES2feof | — | READ | No |
