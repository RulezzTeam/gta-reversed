# Global `m_bCreateDamagedVersion`

| Property | Value |
| -------- | ----- |
| **Address** | `0xb06660` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** AtomicModelInfo.h:147

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_bCreateDamagedVersion
// Address:  0xb06660
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  AtomicModelInfo.h:147


bool m_bCreateDamagedVersion;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c4c0` | — | — | DATA | No |
| `0x55b1e0` | CDamageAtomicModelInfo::CreateInstance | CDamageAtomicModelInfo | READ | No |
| `0x55b2bc` | CDamageAtomicModelInfo::CreateInstance | CDamageAtomicModelInfo | READ | No |
| `0x5cb2f4` | CEntity::CreateRwObject | CEntity | WRITE | No |
| `0x5cb304` | CEntity::CreateRwObject | CEntity | WRITE | No |
| `0x7b1118` | CVehicle::CreateReplacementAtomic | CVehicle | WRITE | No |
| `0x7b1244` | CVehicle::CreateReplacementAtomic | CVehicle | WRITE | No |
| `0x7b0fbc` | CVehicle::CreateUpgradeAtomic | CVehicle | WRITE | No |
| `0x7b10cc` | CVehicle::CreateUpgradeAtomic | CVehicle | WRITE | No |
