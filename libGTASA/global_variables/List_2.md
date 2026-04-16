# Global `List`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdf77d8` |
| **Type** | `undefined1` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments


**Plate Comment:** guard variable for CShadows::CastShadowEntityXY(CEntity*, float, float, float, float, CVector*, float, float, float, float, short, unsigned char, unsigned char, unsigned char, float, float, CPolyBunch**, unsigned char*, int)::List

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: List
// Address:  0xdf77d8
// Type:     undefined1
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)


undefined1 List;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7e054c` | CShadows::CastShadowEntityXY | CShadows | READ | No |
| `0x7e058c` | CShadows::CastShadowEntityXY | CShadows | PARAM | No |
| `0x7e05a0` | CShadows::CastShadowEntityXY | CShadows | PARAM | No |
| `0x7e1240` | CShadows::CastShadowEntityXY | CShadows | DATA | No |
