# Global `livingCount`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9be388` |
| **Type** | `uint` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** OALManagement.h:45

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: livingCount
// Address:  0x9be388
// Type:     uint
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  OALManagement.h:45


uint livingCount;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 20 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9512d8` | — | — | DATA | No |
| `0x43aa7c` | OALBase::~OALBase | OALBase | READ | No |
| `0x43aa84` | OALBase::~OALBase | OALBase | WRITE | No |
| `0x43aaa4` | OALBase::~OALBase | OALBase | READ | No |
| `0x43aaac` | OALBase::~OALBase | OALBase | WRITE | No |
| `0x43a0d8` | OALBuffer::~OALBuffer | OALBuffer | READ | No |
| `0x43a0e0` | OALBuffer::~OALBuffer | OALBuffer | WRITE | No |
| `0x43a100` | OALSource::OALSource | OALSource | READ | No |
| `0x43a108` | OALSource::OALSource | OALSource | WRITE | No |
| `0x43a260` | OALSource::~OALSource | OALSource | READ | No |
| `0x43a268` | OALSource::~OALSource | OALSource | WRITE | No |
| `0x43a4c4` | OALSource::SetData | OALSource | READ | No |
| `0x43a4ec` | OALSource::SetData | OALSource | WRITE | No |
| `0x439e10` | OALBuffer::OALBuffer | OALBuffer | READ | No |
| `0x439e24` | OALBuffer::OALBuffer | OALBuffer | WRITE | No |
| `0x439ebc` | OALBuffer::OALBuffer | OALBuffer | READ | No |
| `0x439ed0` | OALBuffer::OALBuffer | OALBuffer | WRITE | No |
| `0x43a058` | OALBuffer::~OALBuffer | OALBuffer | READ | No |
| `0x43a060` | OALBuffer::~OALBuffer | OALBuffer | WRITE | No |
