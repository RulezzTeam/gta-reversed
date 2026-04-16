# Global `PTR_bIncludeCarTyres_0094ac18`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ac18` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ec ca cd 00 00 00 00 00`

**Decoded Value:** `00cdcaec`

### C-like Declaration

```c
// Global Variable: PTR_bIncludeCarTyres_0094ac18
// Address:  0x94ac18
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ec ca cd 00 00 00 00 00
// Decoded value:   00cdcaec

pointer PTR_bIncludeCarTyres_0094ac18 = 00cdcaec;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x802ef8` | CWeapon::FireM16_1stPerson | CWeapon | READ | No |
| `0x60a08c` | CWorld::ProcessLineOfSightSectorList | CWorld | READ | No |
| `0x8024d4` | CWeapon::FireInstantHit | CWeapon | READ | No |
| `0x606e90` | CWorld::Initialise | CWorld | READ | No |
| `0x606e40` | CWorld::ResetLineTestOptions | CWorld | READ | No |
| `0x7fc6bc` | CBulletInfo::Update | CBulletInfo | READ | No |
| `0x7fca78` | CBulletInfo::Update | CBulletInfo | READ | No |
| `0x7fcac4` | CBulletInfo::Update | CBulletInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcdcaec` | — | — | — | DATA | No |
