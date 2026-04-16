# Global `ms_aObjectInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd32f18` |
| **Type** | `CObjectInfo[160]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 14080 bytes |

## Comments

**EOL Comment:** ObjectData.h:53

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_aObjectInfo
// Address:  0xd32f18
// Type:     CObjectInfo[160]
// Size:     14080 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ObjectData.h:53


CObjectInfo[160] ms_aObjectInfo;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c988` | — | — | DATA | No |
| `0x63b898` | CObject::Init | CObject | DATA | No |
| `0x653718` | CObjectData::Initialise | CObjectData | WRITE | No |
| `0x653714` | CObjectData::Initialise | CObjectData | PARAM | No |
| `0x653734` | CObjectData::Initialise | CObjectData | PARAM | No |
| `0x65374c` | CObjectData::Initialise | CObjectData | PARAM | No |
| `0x653764` | CObjectData::Initialise | CObjectData | PARAM | No |
| `0x653934` | CObjectData::Initialise | CObjectData | READ | No |
| `0x63f5bc` | CObjectData::SetObjectData | CObjectData | DATA | No |
| `0x63f5f4` | CObjectData::SetObjectData | CObjectData | DATA | No |
| `0x63f678` | CObjectData::SetObjectData | CObjectData | DATA | No |
